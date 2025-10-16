#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao bien number
    int number = 12345;
    
    // Bien de luu ket qua so dao nguoc
    int result = 0;
    
    // Bien tam de thao tac, giu nguyen gia tri cua bien 'number'
    int temp_number = number;

    // 2. Bat dau vong lap de tach va ghep so
    while (temp_number > 0) {
        // Lay ra chu so cuoi cung
        // Vi du: 12345 % 10 => 5
        int last_digit = temp_number % 10;
        
        // Ghep chu so vua lay vao bien ket qua
        // Day la buoc quan trong nhat
        result = result * 10 + last_digit;
        
        // Bo di chu so cuoi cung
        // Vi du: 12345 / 10 => 1234
        temp_number = temp_number / 10;
    }

    // 3. In ket qua ra man hinh
    printf("So ban dau: %d\n", number);
    printf("So sau khi dao nguoc: %d\n", result);

    return 0;
}
