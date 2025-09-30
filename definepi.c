#include <stdio.h>
#define PI 3.14159
#define radius 5.0
int main() {
    float area;
    area = PI * radius * radius;
    printf("Area of the circle with radius %.2f is: %.2f\n", radius, area);
    return 0;
}
