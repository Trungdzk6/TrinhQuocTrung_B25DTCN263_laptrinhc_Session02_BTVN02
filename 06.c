#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao gia tri cho cac bien a, b, c, d
    int a = 10;
    int b = 5;
    int c = 4;
    int d = 2;

    // 2. Tinh gia tri cua bieu thuc
    // Bieu thuc: A = a * b - 2c + 3(a-d)
    // Quan trong: phai viet ro la 2*c va 3*(a-d) trong C
    int A = a * b - 2 * c + 3 * (a - d);

    // 3. In ket qua ra man hinh
    printf("Voi gia tri a = %d, b = %d, c = %d, d = %d\n", a, b, c, d);
    printf("Ket qua cua bieu thuc A = a*b - 2*c + 3*(a-d) la: %d\n", A);

    return 0;
}
