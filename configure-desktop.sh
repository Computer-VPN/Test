
#!/usr/bin/env bash
set -Eeuo pipefail

WORKSPACE="$(pwd)"
LAB="$HOME/.sortout-lab"
PIDDIR="$LAB/pids"
LOG="$LAB/desktop.log"

mkdir -p "$WORKSPACE/.devcontainer" "$LAB" "$PIDDIR"

echo "CONFIGURING SORTOUT DESKTOP..."

# Verify existing installations
for cmd in Xvfb openbox x11vnc websockify; do
    if ! command -v "$cmd" >/dev/null 2>&1; then
        echo "ERROR: $cmd is missing."
        exit 1
    fi
done

# Locate noVNC web files
NOVNC_DIR=""
for dir in /usr/share/novnc /usr/share/noVNC; do
    if [[ -f "$dir/vnc.html" ]]; then
        NOVNC_DIR="$dir"
        break
    fi
done

if [[ -z "$NOVNC_DIR" ]]; then
    echo "ERROR: Could not locate noVNC web files."
    exit 1
fi

# Create Codespaces configuration
cat > "$WORKSPACE/.devcontainer/devcontainer.json" <<'EOF'
{
  "name": "Sortout Windows GUI Development",
  "forwardPorts": [6080],
  "portsAttributes": {
    "6080": {
      "label": "Sortout noVNC Desktop",
      "onAutoForward": "notify"
    }
  },
  "postStartCommand": "bash start-desktop.sh"
}
EOF

# Create desktop startup script
cat > "$WORKSPACE/start-desktop.sh" <<'EOF'
#!/usr/bin/env bash
set -Eeuo pipefail

LAB="$HOME/.sortout-lab"
PIDDIR="$LAB/pids"
LOG="$LAB/desktop.log"

mkdir -p "$PIDDIR" "$LAB"
touch "$LOG"

start_process() {
    local name="$1"
    shift
    local pidfile="$PIDDIR/$name.pid"

    if [[ -f "$pidfile" ]] && kill -0 "$(cat "$pidfile")" 2>/dev/null; then
        echo "$name already running."
        return
    fi

    nohup "$@" >> "$LOG" 2>&1 </dev/null &
    echo "$!" > "$pidfile"
    echo "Started $name."
}

export DISPLAY=:1

start_process xvfb Xvfb :1 -screen 0 1280x800x24 -ac
sleep 2

start_process openbox openbox

start_process x11vnc \
    x11vnc -display :1 -rfbport 5901 -localhost -forever -shared -nopw

sleep 2

NOVNC_DIR=""
for dir in /usr/share/novnc /usr/share/noVNC; do
    if [[ -f "$dir/vnc.html" ]]; then
        NOVNC_DIR="$dir"
        break
    fi
done

if [[ -z "$NOVNC_DIR" ]]; then
    echo "noVNC files not found."
    exit 1
fi

start_process novnc \
    websockify --web="$NOVNC_DIR" 0.0.0.0:6080 127.0.0.1:5901

echo "Desktop startup commands completed."
echo "Open the forwarded port 6080."
EOF

chmod +x "$WORKSPACE/start-desktop.sh"

echo "CONFIGURATION CREATED."
echo "Starting desktop..."

bash "$WORKSPACE/start-desktop.sh"

echo "SORTOUT DESKTOP CONFIGURED."
