#!/bin/bash
set -e

if command -v snap &> /dev/null; then
    snap install powershell --classic
else
    apt-get update
    apt-get install -y wget apt-transport-https software-properties-common
    source /etc/os-release
    if wget -q "https://microsoft.com{VERSION_ID}/packages-microsoft-prod.deb" -O /tmp/packages-microsoft-prod.deb; then
        dpkg -i /tmp/packages-microsoft-prod.deb
        rm -f /tmp/packages-microsoft-prod.deb
        apt-get update
        apt-get install -y powershell
    else
        # Direct binary fallback for newer Ubuntu versions without Snap
        apt-get install -y libicu-dev libssl-dev
        wget -q "https://github.com" -O /tmp/powershell.tar.gz
        mkdir -p /opt/microsoft/powershell/7
        tar zxf /tmp/powershell.tar.gz -C /opt/microsoft/powershell/7
        chmod +x /opt/microsoft/powershell/7/pwsh
        ln -sf /opt/microsoft/powershell/7/pwsh /usr/bin/pwsh
        rm -f /tmp/powershell.tar.gz
    fi
fi

