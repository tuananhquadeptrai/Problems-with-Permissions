#!/usr/bin/env bash
set -euo pipefail

if [[ "${EUID}" -ne 0 ]]; then
  echo "Hay chay bang sudo de tao user/group thu nghiem." >&2
  exit 1
fi

LAB_GROUP="oslab"
LAB_ROOT="/tmp/os-permissions-lab/lab1"

if ! getent group "${LAB_GROUP}" >/dev/null; then
  groupadd "${LAB_GROUP}"
fi

for user in alice bob; do
  if ! id "${user}" >/dev/null 2>&1; then
    useradd -m -s /bin/bash -G "${LAB_GROUP}" "${user}"
  fi
done

mkdir -p "${LAB_ROOT}"
chown root:root "${LAB_ROOT}"
chmod 755 "${LAB_ROOT}"

echo "Da tao xong user/group va thu muc lab: ${LAB_ROOT}"
echo "Kiem tra bang: id alice ; id bob ; ls -ld ${LAB_ROOT}"
