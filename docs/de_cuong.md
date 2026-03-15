# De cuong trien khai de tai

## Ten de tai

Phan tich cac van de trong co che phan quyen tren Linux/Unix.

## Dinh huong hoc phan

- Day la de tai He dieu hanh theo dang bao cao va bai thi nghiem.
- Khong phat trien web app, dashboard hay API.
- Ma nguon chi dong vai tro minh hoa co che HDH.

## Cau hoi nghien cuu

1. Kernel kiem soat quyen truy cap file va thu muc nhu the nao?
2. Vi sao `chmod 777`, `setuid`, `sudoers` sai, tempfile khong an toan va TOCTOU dan den rui ro?
3. Cach hardening nao giup giam nguy co o muc he dieu hanh va muc chuong trinh?

## San pham dau ra

- Bao cao tong hop ly thuyet va ket qua thuc nghiem
- 3 bai lab co ban de ton thuong va ban da hardening
- Anh chup terminal, log lenh, bang so sanh truoc va sau
- Slide bao ve

## Moi truong de xuat

- VM: Ubuntu 22.04
- Nguoi dung thu nghiem: `alice`, `bob`
- Group thu nghiem: `oslab`
- Cong cu: `bash`, `gcc`, `make`, `strace`, `getfacl`, `setfacl`, `sudo`

## Tieu chi hoan thanh

- Giai thich dung co che `owner/group/others`
- Minh hoa duoc DAC, ACL, sticky bit, `umask`
- Minh hoa duoc tempfile khong an toan va ban sua bang `mkstemp`
- Minh hoa duoc helper co dac quyen va ban sua bang rang buoc input, drop privilege
- Co minh chung truoc/sau hardening cho tung lab
