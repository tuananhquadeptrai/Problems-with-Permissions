#!/usr/bin/env bash
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD_DIR="${SCRIPT_DIR}/build"
TARGET="/tmp/os-permissions-lab-race.txt"

mkdir -p "${BUILD_DIR}"

gcc -Wall -Wextra -O2 "${SCRIPT_DIR}/vulnerable_temp.c" -o "${BUILD_DIR}/vulnerable_temp"
gcc -Wall -Wextra -O2 "${SCRIPT_DIR}/secure_temp.c" -o "${BUILD_DIR}/secure_temp"

rm -f "${TARGET}"
echo "[1] Chay ban vulnerable trong nen khac."
echo "    Trong 5 giay sleep, o terminal khac chay:"
echo "    ln -sf /tmp/os-permissions-lab-attacker.txt ${TARGET}"
echo

"${BUILD_DIR}/vulnerable_temp" "${TARGET}"

echo
echo "[2] Chay ban secure."
"${BUILD_DIR}/secure_temp"
