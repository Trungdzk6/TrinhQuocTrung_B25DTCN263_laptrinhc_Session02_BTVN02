#include <stdio.h>

int main() {
    // 1. khai bao va khoi tao hai bien so nguyen 
    int a = 20;
    int b = 5;

    // 2. thuc hien cac phep tinh va luu ket qua vao cac bien khac 
    int tong = a + b;   // phep cong 
    int hieu = a - b;   // phep tru 
    int tich = a * b;   // phep nhan 
    
   // doi voi phep chia ket qua co the la so thap phan
   // vi vay ta luu vao mot bien kieu float de co ket qua chinh xac
   // t ep kieu (float) de c hieu day la phep chia so thuc 
    float thuong = (float)a / b;

    // 3. In t?t c? k?t qu? ra màn h?nh
    printf("Hai so ban dau: a = %d, b = %d\n", a, b);
    printf("----------------------------------\n");
    printf("Tong   (a + b) = %d\n", tong);
    printf("Hieu   (a - b) = %d\n", hieu);
    printf("Tich   (a * b) = %d\n", tich);
    printf("Thuong (a / b) = %.2f\n", thuong); // Dùng %.2f ð? hi?n th? 2 ch? s? th?p phân

    return 0;
}
