# OS Permissions Lab

Du an nay trien khai de tai "Problems with Permissions" theo huong bao cao va bai thi nghiem He dieu hanh.

## Muc tieu

- Giu dung trong tam HDH: user, group, process, DAC, ACL, `sudo`, `setuid`, `umask`, `capabilities`
- Co 3 bai lab minh hoa loi va ban da hardening
- Co tai lieu bao cao, nhat ky thuc nghiem va dan y slide

## Cau truc

```text
os-permissions-lab/
|- docs/
|- lab-1-dac-acl/
|- lab-2-tempfile-toctou/
|- lab-3-setuid-sudo/
|- evidence/
`- slides/
```

## Cach lam de dung plan

1. Doc [docs/de_cuong.md](E:/AT%20HDH-NNLT/os-permissions-lab/docs/de_cuong.md) de nam muc tieu va pham vi.
2. Chuan bi mot may ao Ubuntu 22.04.
3. Chay tung lab trong may ao, luu anh chup terminal va log vao `evidence/`.
4. Ghi ket qua vao cac file `observations.md`.
5. Tong hop vao [docs/bao_cao_chinh.md](E:/AT%20HDH-NNLT/os-permissions-lab/docs/bao_cao_chinh.md) va [slides/dan_y_slide.md](E:/AT%20HDH-NNLT/os-permissions-lab/slides/dan_y_slide.md).

## Luu y an toan

- Chi chay demo trong VM lab.
- Khong chay tren may that hoac he thong dang dung chung.
- Lab 3 co phan `setuid` va `sudoers`, chi cau hinh trong moi truong thu nghiem.
