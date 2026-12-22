
#!/usr/bin/env bash
set -Eeuo pipefail

LAB="$HOME/.sortout-lab"
mkdir -p "$LAB"

LOG="$LAB/install.log"
STATUS="$LAB/status"

if [[ -f "$STATUS" ]] && grep -q '^RUNNING$' "$STATUS"; then
    echo "Sortout installation is already running."
    exit 1
fi

echo "START"

nohup bash -c '
set -Eeuo pipefail

LAB="$HOME/.sortout-lab"
LOG="$LAB/install.log"
STATUS="$LAB/status"

notify() {
    MESSAGE="$1"

    # Codespaces desktop notification, if its notification
    # command is available in this environment.
    if command -v code >/dev/null 2>&1; then
        code --command "notifications.showMessage" "$MESSAGE" \
            >/dev/null 2>&1 || true
    fi
}

fail() {
    echo "FAILED" > "$STATUS"
    echo "INSTALLATION FAILED" >> "$LOG"
    notify "SORTOUT INSTALLATION FAILED - Check install.log"
    exit 1
}

trap fail ERR

echo "RUNNING" > "$STATUS"

sudo -v

sudo apt-get update -qq >> "$LOG" 2>&1

sudo DEBIAN_FRONTEND=noninteractive apt-get install -y -qq \
    build-essential cmake ninja-build git pkg-config \
    mingw-w64 g++-mingw-w64-x86-64 \
    wine wine64 \
    xvfb openbox x11vnc xterm dbus-x11 \
    novnc websockify >> "$LOG" 2>&1

COMPILER="$(command -v x86_64-w64-mingw32-g++)"

cat > "$LAB/test.cpp" <<EOF
#include <windows.h>
int WINAPI WinMain(HINSTANCE a,HINSTANCE b,LPSTR c,int d) {
    MessageBoxA(NULL,"Sortout ready!","SORTOUT",MB_OK);
    return 0;
}
EOF

"$COMPILER" -mwindows "$LAB/test.cpp" -o "$LAB/test.exe"

echo "INSTALLATION COMPLETE" > "$STATUS"
notify "SORTOUT INSTALLATION COMPLETE!"
' > "$LOG" 2>&1 < /dev/null &

echo "Installer started in background."
echo "Log: $LOG"
