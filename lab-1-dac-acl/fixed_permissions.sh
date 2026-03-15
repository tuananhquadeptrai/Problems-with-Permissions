#!/usr/bin/env bash
set -euo pipefail

if [[ "${EUID}" -ne 0 ]]; then
  echo "Hay chay bang sudo de hardening moi truong." >&2
  exit 1
fi

LAB_ROOT="/tmp/os-permissions-lab/lab1"
SHARED_DIR="${LAB_ROOT}/shared"
SECRET_FILE="${LAB_ROOT}/alice_secret.txt"

chown alice:alice "${SECRET_FILE}"
chmod 640 "${SECRET_FILE}"

chown root:oslab "${SHARED_DIR}"
chmod 1770 "${SHARED_DIR}"

if command -v setfacl >/dev/null 2>&1; then
  setfacl -m u:bob:rx "${LAB_ROOT}"
  setfacl -m u:bob:r-- "${SECRET_FILE}" || true
fi

echo "Moi truong da duoc hardening."
echo "Lenh goi y:"
echo "  stat ${SECRET_FILE}"
echo "  getfacl ${SECRET_FILE}"
echo "  sudo -u bob cat ${SECRET_FILE}"
echo "  ls -ld ${SHARED_DIR}"
