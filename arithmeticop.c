#include<stdio.h>
int main(){
	int num1 = 10;
	int num2 = 7;
	int sum = num1+num2;
	int diff = num1-num2;
	int prod = num1*num2;
	int div = num1/num2;
	int mod = num1%num2;
	printf("The sum of num1 and num2 is:%d\n", sum);
	printf("The difference of num1 and num2 is:%d\n", diff);
	printf("The product of num1 and num2 is:%d\n", prod);
	printf("The division of num1 and num2 is:%d\n", div);
	printf("The modulus of num1 and num2 is:%d\n", mod);
	return 0;
}