# Dan y slide bao ve

## Slide 1 - Ten de tai

- Problems with Permissions
- Dinh huong: bao cao va bai thi nghiem HDH

## Slide 2 - Bai toan

- Tai sao phan quyen sai gay rui ro?
- Security boundary giua user thuong va process dac quyen

## Slide 3 - Co so ly thuyet

- DAC, ACL, `umask`
- `sudo`, `setuid`, effective UID

## Slide 4 - Threat model

- attacker local
- file/thu muc cau hinh sai
- privileged helper

## Slide 5 - Lab 1

- over-permission
- sticky bit
- ACL

## Slide 6 - Lab 2

- insecure tempfile
- TOCTOU
- `mkstemp`, `fchmod`, `umask`

## Slide 7 - Lab 3

- helper co dac quyen
- validate path
- drop privilege
- `sudoers` toi thieu

## Slide 8 - Tong hop hardening

- least privilege
- secure file APIs
- hardening OS config

## Slide 9 - Danh gia

- truoc/sau hardening
- bai hoc rut ra

## Slide 10 - Ket luan

- Permission khong chi la `chmod`
- HDH va lap trinh he thong phai di cung nhau
