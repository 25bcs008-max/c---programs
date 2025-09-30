#include<stdio.h>
int main(void) {
    int a = 10, b = 20, c = 5, d = 2, e = 4, f = 3;
    int step1, step2, step3, step4, final;
    step1 = a + b;
    printf("Step 1: (10 + 20) = %d\n", step1);
    step2 = step1 * c;
    printf("Step 2: %d * 5 = %d\n", step1, step2);
    step3 = step2 / d;
    printf("Step 3: %d / 2 = %d\n", step2, step3);
    step4 = e % f;
    printf("Step 4: 4 %% 3 = %d\n", step4);
    final = step3 - step4;
    printf("Final: %d - %d = %d\n", step3, step4, final);
    printf("\nCombined expression result: (10+20)*5/2 - 4%%3 = %d\n", final);
    return 0;
}
