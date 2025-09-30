#include<stdio.h>
int main(){
	int rows,cols;
	printf("Enter the Rows and columns");
	scanf("%d %d", &rows, &cols);
	int matrix[10][10];
	printf("Enter the numbers:");
	for(int i=0;i<rows;i++){
		for(int j=0; j<cols; j++){
			scanf("%d",&matrix[i][j]);
		}
	}
		for(int i=0;i<rows;i++){
			for(int j=0;j<cols;j++){
			printf("%d\n",matrix[i][j]);
		}
		}
	return 0;
}