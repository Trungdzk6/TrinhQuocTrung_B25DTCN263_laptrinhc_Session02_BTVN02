#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien so nguyen co dau
    short a = 10;             // short: so nguyen nho, 2 byte
    int b = 100;              // int: so nguyen, 4 byte
    long c = 1000L;           // long: so nguyen dai, 4 hoac 8 byte
    long long d = 10000LL;    // long long: so nguyen rat dai, 8 byte

    // Khai bao va khoi tao cac bien so nguyen khong dau
    unsigned short e = 20;    // unsigned short: so nguyen nho khong dau, 2 byte
    unsigned int f = 200;     // unsigned int: so nguyen khong dau, 4 byte
    unsigned long g = 2000UL; // unsigned long: so nguyen dai khong dau, 4 hoac 8 byte
    unsigned long long h = 20000ULL; // unsigned long long: so nguyen rat dai khong dau, 8 byte

    // Khai bao va khoi tao bien ky tu
    char i = 'A';             // char: ky tu, 1 byte

    // In gia tri de kiem tra (khong bat buoc)
    printf("Cac gia tri da khoi tao:\n");
    printf("short: %d\n", a);
    printf("int: %d\n", b);
    printf("long: %ld\n", c);
    printf("long long: %lld\n", d);
    printf("unsigned short: %u\n", e);
    printf("unsigned int: %u\n", f);
    printf("unsigned long: %lu\n", g);
    printf("unsigned long long: %llu\n", h);
    printf("char: %c\n", i);

    return 0;
}
