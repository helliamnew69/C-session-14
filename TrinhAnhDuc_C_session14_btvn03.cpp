#include <stdio.h>

int sumCalc (int number1, int number2){

	int sum = number1 + number2;
	
	return sum;
}

int main (){
	int x, y;
	printf("Nhap so thu nhat:");
	scanf("%d", &x);
	printf("Nhap so thu hai:");
	scanf("%d", &y);
	
	int result = sumCalc(x, y);
	
	printf("Ket qua cua %d va %d la %d", x, y, result);
	
	return 0;
}

