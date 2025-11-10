#include <stdio.h>

void printArray(int arr[], int size){
	printf("Cac phan tu trong mang:");
	for(int i = 0; i<size; i++){
		printf("%d", arr[i]);
		
	}
	printf("\n");
	
}

int main (){
	int size;
	
	printf("Nhap so luong phan tu:");
	scanf("%d", &size);
	
	int arr[100];
	
	printf("Nhap cac phan tu trong mang:");
	for(int i = 0; i<size; i++){
		printf("arr[i]=", i);
		scanf("%d", &arr[i]);
		
	}
	printArray(arr, size);
	
	return 0;
}


