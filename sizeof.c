#include<stdio.h>
int main(){
	int a = 1;
	float b = 2.34;
	char c = 'J';
	double d = 2.3456;
	printf("The size of int is:%1u Bytes\n",sizeof(int));
	printf("The size of float is:%1u Bytes\n",sizeof(float));
	printf("The size of char is:%1u Bytes\n",sizeof(char));
	printf("The size of double is:%1u Bytes\n",sizeof(double));
	return 0;
}