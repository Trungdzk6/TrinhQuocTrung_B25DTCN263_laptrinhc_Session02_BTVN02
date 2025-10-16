#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao gia tri cho 3 bien
    int soNguyen1 = 10;     // Bien so nguyen thu nhat
    int soNguyen2 = 5;      // Bien so nguyen thu hai
    float soThuc = 7.8f;    // Bien so thuc

    // 2. Tinh tong cua ca 3 so va luu vao bien kieu float
    // Khi int + float, ket qua se tu dong la float
    float tongThuc = soNguyen1 + soNguyen2 + soThuc;

    // 3. Tinh tong phan nguyen cua 3 so va luu vao bien kieu int
    // Ta dung (int)soThuc de lay phan nguyen cua so thuc (lay 7, bo di .8)
    int tongNguyen = soNguyen1 + soNguyen2 + (int)soThuc;

    // In ket qua ra man hinh de kiem tra
    printf("Cac so da cho: %d, %d, va %.1f\n", soNguyen1, soNguyen2, soThuc);
    printf("----------------------------------------\n");
    printf("Tong chinh xac (kieu float): %.1f\n", tongThuc);
    printf("Tong phan nguyen (kieu int): %d\n", tongNguyen);

    return 0;
}
