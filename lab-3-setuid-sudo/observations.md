# Lab 3 - setuid, sudoers, privileged helper

## Muc tieu

- Minh hoa helper co dac quyen nhan duong dan tuy y
- So sanh voi ban da validate path va drop privilege
- Thao luan cach viet `sudoers` toi thieu

## Cach chay de xuat trong VM

```bash
cd lab-3-setuid-sudo
mkdir -p build /tmp/os-permissions-lab/safe-output
echo "initial report" > /tmp/os-permissions-lab/safe-output/report.txt
gcc -Wall -Wextra -O2 vulnerable_helper.c -o build/vulnerable_helper
gcc -Wall -Wextra -O2 safer_helper.c -o build/safer_helper
```

Neu muon demo `setuid`, chi lam trong VM:

```bash
sudo chown root:root build/vulnerable_helper build/safer_helper
sudo chmod u+s build/vulnerable_helper build/safer_helper
./build/vulnerable_helper /tmp/os-permissions-lab/safe-output/report.txt
./build/safer_helper /tmp/os-permissions-lab/safe-output/report.txt
```

## Minh chung can dien

- `ls -l build`
- `id`
- Output cua hai helper
- Truong hop helper vulnerable mo file ngoai y muon
- Truong hop helper safer tu choi path khong hop le
- File `sudoers_demo.txt` va phan giai thich

## Bang so sanh

| Tieu chi | Vulnerable helper | Safer helper |
|---------|--------------------|--------------|
| Nhan path tuy y | | |
| Co validate path | | |
| Co `O_NOFOLLOW` | | |
| Co drop privilege | | |
| Rui ro leo thang | | |

## Ket luan

- 
