#include <stdio.h>
#include <math.h>  // Thu vien de dung ham sqrt()

int main() {
    // Khai bao va khoi tao gia tri cho a, b, c
    int a = 3;
    int b = 2;
    int c = 1;

    // Tinh bieu thuc A = a³ + b² + 2c + sqrt(a + b - c)
    float A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    // In ket qua ra man hinh
    printf("Gia tri cua bieu thuc A la: %.2f\n", A);

    return 0;
}
