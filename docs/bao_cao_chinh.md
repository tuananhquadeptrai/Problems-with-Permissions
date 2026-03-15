# Bao cao chinh

## 1. Gioi thieu de tai

- Bai toan: loi phan quyen tren Linux co the dan den doc/ghi trai phep va leo thang dac quyen.
- Pham vi: Linux/Unix la trong tam; Windows chi neu so sanh khai quat.
- Security boundary: user space, kernel-enforced permissions, privileged process, protected resources.

## 2. Co so ly thuyet

### 2.1. DAC va ACL

- DAC dua tren owner, group, others
- ACL bo sung cac muc cho nguoi dung hoac group cu the
- `umask` anh huong quyen mac dinh khi tao file

### 2.2. Dac quyen tien trinh

- real UID va effective UID
- `sudo`, `setuid`, `setgid`
- least privilege va privilege dropping

### 2.3. Loi thuong gap

- over-permission
- world-writable directory misuse
- insecure tempfile
- TOCTOU
- helper dac quyen nhan input tuy y

## 3. Phuong phap thuc nghiem

### 3.1. Moi truong

- VM Ubuntu 22.04
- user: `alice`, `bob`
- group: `oslab`

### 3.2. Cach thu nghiem

- Tao ban de ton thuong
- Chay test case
- Ghi lai output va anh chup
- Sua loi theo huong hardening
- Chay lai de so sanh

## 4. Ket qua theo tung lab

### 4.1. Lab 1: DAC, ACL, sticky bit

Chen ket qua tu [lab-1-dac-acl/observations.md](E:/AT%20HDH-NNLT/os-permissions-lab/lab-1-dac-acl/observations.md).

### 4.2. Lab 2: Insecure tempfile va TOCTOU

Chen ket qua tu [lab-2-tempfile-toctou/observations.md](E:/AT%20HDH-NNLT/os-permissions-lab/lab-2-tempfile-toctou/observations.md).

### 4.3. Lab 3: `setuid`, `sudoers`, privileged helper

Chen ket qua tu [lab-3-setuid-sudo/observations.md](E:/AT%20HDH-NNLT/os-permissions-lab/lab-3-setuid-sudo/observations.md).

## 5. Danh gia

- Loi xay ra o dau?
- Kernel kiem tra quyen o buoc nao?
- Ban hardening da giam rui ro nhu the nao?
- Diem khac nhau giua co che bao ve cua ngôn ngu lap trinh va HDH?

## 6. Ket luan

- Permission khong chi la `chmod`
- API he thong va context dac quyen quyet dinh muc do an toan
- Hardening can ket hop cau hinh HDH va lap trinh he thong
