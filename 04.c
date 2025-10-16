#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao chieu dai, chieu rong (kieu so nguyen)
    int chieu_dai = 12;
    int chieu_rong = 5;

    // 2. Tinh chu vi, dien tich va luu vao cac bien thich hop
    // Cong thuc chu vi: (dai + rong) * 2
    int chu_vi = 2 * (chieu_dai + chieu_rong);

    // Cong thuc dien tich: dai * rong
    int dien_tich = chieu_dai * chieu_rong;

    // 3. In ket qua ra man hinh
    printf("Hinh chu nhat co:\n");
    printf("- Chieu dai: %d\n", chieu_dai);
    printf("- Chieu rong: %d\n", chieu_rong);
    printf("---------------------\n");
    printf("=> Chu vi: %d\n", chu_vi);
    printf("=> Dien tich: %d\n", dien_tich);

    return 0;
}
