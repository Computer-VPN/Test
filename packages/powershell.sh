#!/bin/bash
set -e
apt-get update
apt-get install -y wget apt-transport-https software-properties-common
source /etc/os-release
wget -q "https://microsoft.com{VERSION_ID}/packages-microsoft-prod.deb" -O /tmp/packages-microsoft-prod.deb
dpkg -i /tmp/packages-microsoft-prod.deb
rm -f /tmp/packages-microsoft-prod.deb
apt-get update
apt-get install -y powershell
