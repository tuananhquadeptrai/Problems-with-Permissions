#!/usr/bin/env bash
set -euo pipefail

if [[ "${EUID}" -ne 0 ]]; then
  echo "Hay chay bang sudo de thiet lap moi truong loi." >&2
  exit 1
fi

LAB_ROOT="/tmp/os-permissions-lab/lab1"
SHARED_DIR="${LAB_ROOT}/shared"
SECRET_FILE="${LAB_ROOT}/alice_secret.txt"

mkdir -p "${SHARED_DIR}"
echo "Alice salary = confidential" > "${SECRET_FILE}"

chown alice:oslab "${SHARED_DIR}"
chmod 777 "${SHARED_DIR}"

chown alice:alice "${SECRET_FILE}"
chmod 666 "${SECRET_FILE}"

echo "shared note from alice" > "${SHARED_DIR}/note.txt"
chown alice:alice "${SHARED_DIR}/note.txt"
chmod 666 "${SHARED_DIR}/note.txt"

echo "Moi truong loi da duoc tao."
echo "Lenh goi y:"
echo "  ls -l ${LAB_ROOT}"
echo "  sudo -u bob cat ${SECRET_FILE}"
echo "  sudo -u bob sh -c 'echo hacked >> ${SECRET_FILE}'"
echo "  ls -ld ${SHARED_DIR}"
