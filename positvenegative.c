#include<stdio.h>

int main() {
    int num = -7;
    printf("The number %d is %s.\n", num, 
           (num > 0) ? "positive" : 
           (num < 0) ? "negative" : "zero");

    return 0;
}
