#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao bien number
    int number = 12345;

    // Tao mot bien tam de thuc hien phep tinh ma khong lam thay doi so ban dau
    int so_tam = number;
    int tong_cac_chu_so = 0;
    
    // 2. Su dung vong lap de tach va tinh tong tung chu so
    while (so_tam > 0) {
        // Lay chu so cuoi cung bang phep chia lay du cho 10
        // Vi du: 12345 % 10 = 5
        int chu_so = so_tam % 10;
        
        // Cong chu so vua lay duoc vao tong
        tong_cac_chu_so += chu_so; // tong_cac_chu_so = tong_cac_chu_so + chu_so
        
        // Bo chu so cuoi cung bang phep chia nguyen cho 10
        // Vi du: 12345 / 10 = 1234
        so_tam /= 10; // so_tam = so_tam / 10
    }

    // 3. In ket qua cuoi cung
    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so la: %d\n", tong_cac_chu_so);

    return 0;
}
