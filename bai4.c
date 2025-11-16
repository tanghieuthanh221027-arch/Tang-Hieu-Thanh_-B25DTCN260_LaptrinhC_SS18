#include <stdio.h>
void printArr(int *arr , int n){
	printf("Cac phan tu trong mang la :");
	int i ; 
	for (i = 0 ; i < n ; i++){
		printf("%d" , *(arr + i));
	}
}
int main (){
	int arr[] = {2, 2, 1, 0, 2, 0, 0, 7};
	int n = sizeof(arr) / sizeof(arr[0]);
	printArr(arr , n);
	return 0 ; 
}
