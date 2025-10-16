// Phai them thu vien math.h de su dung ham pow() va sqrt()
#include <math.h>
#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao gia tri cho 3 bien so nguyen
    int a = 3;
    int b = 5;
    int c = 4;

    // 2. Tinh ket qua cua bieu thuc
    // Ket qua nen duoc luu trong bien kieu 'double' de dam bao do chinh xac
    // Vi ham sqrt() tra ve ket qua la so thuc
    // Luu y: Gia tri (a + b - c) phai lon hon hoac bang 0
    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    // 3. In ket qua ra man hinh
    printf("Voi gia tri a = %d, b = %d, c = %d\n", a, b, c);
    printf("Ket qua cua bieu thuc A la: %.2f\n", A);

    return 0;
}
