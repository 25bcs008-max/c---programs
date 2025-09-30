#include<stdio.h>

int main() {
    int a = 12;
    int b = 5;
    printf("a = %d, b = %d\n\n", a, b);
    printf("Bitwise AND (a & b): %d\n", a & b);
    printf("Bitwise OR (a | b): %d\n", a | b);
    printf("Bitwise XOR (a ^ b): %d\n", a ^ b);
    printf("Left shift (a << 1): %d\n", a << 1);
    printf("Left shift (b << 2): %d\n", b << 2);
    printf("Right shift (a >> 2): %d\n", a >> 2);
    printf("Right shift (b >> 1): %d\n", b >> 1);

    return 0;
}
