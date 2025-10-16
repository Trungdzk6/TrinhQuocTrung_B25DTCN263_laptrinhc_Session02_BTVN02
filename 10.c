#include <stdio.h>
#include <math.h> // Thu vien bat buoc cho cac ham sqrt, pow, fabs

int main() {
    // 1. Khai bao va khoi tao gia tri cho 3 bien so nguyen
    int a = 3;
    int b = 4;
    int c = 2;

    // 2. Tinh ket qua cua bieu thuc
    // Su dung bien 'double' de luu ket qua vi co phep chia va can bac hai
    double S;

    // Tinh toan tung phan cua bieu thuc
    double term1 = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1);
    double term2 = (double)(a * b) / c; // Ep kieu de phep chia la so thuc
    double term3 = sqrt(fabs(a - b) + pow(c, 2));

    // Ket hop lai
    S = term1 + term2 - term3;

    // 3. In ket qua ra man hinh
    printf("Voi a = %d, b = %d, c = %d\n", a, b, c);
    
    // Dung "%.2f" de lam tron ket qua den 2 chu so thap phan nhu vi du
    printf("Ket qua S = %.2f\n", S);

    return 0;
}
