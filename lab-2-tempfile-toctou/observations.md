# Lab 2 - Insecure tempfile va TOCTOU

## Muc tieu

- Minh hoa loi kiem tra roi moi dung
- Minh hoa viec tao tempfile khong an toan
- So sanh voi cach dung `mkstemp`, `umask`, `fchmod`

## Cach chay

```bash
cd lab-2-tempfile-toctou
chmod +x run_demo.sh
./run_demo.sh
```

## Minh chung can dien

- Output cua `vulnerable_temp`
- Lenh tao symlink trong cua so thu hai
- `ls -l /tmp/os-permissions-lab-race.txt`
- Output cua `secure_temp`
- Neu co, chup them `strace -e openat ./build/vulnerable_temp`

## Bang so sanh

| Tieu chi | Ban vulnerable | Ban secure |
|---------|-----------------|------------|
| Cach tao file | | |
| Co race window | | |
| Quyen mac dinh | | |
| Chong symlink | | |

## Ket luan

- 
