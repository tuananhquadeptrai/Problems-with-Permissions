# Lab 1 - DAC, ACL, sticky bit

## Muc tieu

- Minh hoa over-permission tren file va thu muc
- So sanh truoc/sau khi sua `chmod`, `chown`, ACL va sticky bit

## Moi truong

- VM:
- Kernel:
- User: `alice`, `bob`
- Group: `oslab`

## Quy trinh

1. Chay `setup_users_groups.sh`
2. Chay `insecure_permissions.sh`
3. Thu bang `sudo -u bob`
4. Luu output va anh chup
5. Chay `fixed_permissions.sh`
6. Thu lai va so sanh

## Minh chung can dien

- `id alice`
- `id bob`
- `ls -l /tmp/os-permissions-lab/lab1`
- `ls -ld /tmp/os-permissions-lab/lab1/shared`
- `getfacl /tmp/os-permissions-lab/lab1/alice_secret.txt`

## Bang so sanh

| Tinh huong | Truoc hardening | Sau hardening |
|-----------|------------------|---------------|
| Bob doc file cua Alice | | |
| Bob ghi de file | | |
| Thu muc dung chung | | |
| Sticky bit / ACL | | |

## Ket luan

- 
