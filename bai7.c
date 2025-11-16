#include <stdio.h>
void sort (int arr[] , int n ){
	int i , j  ;
	for(i = 0 ; i < n - 1 ; i++){
		for(j = 0 ; j < n - i - 1 ; j++){
			if(arr[j] > arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp ; 
			}
		}
	}
}
void printArr(int arr[] , int n){
	int i ; 
	for (i = 0 ; i < n ; i++){
		printf("%d " , arr[i]);
	}
}
int main (){
	int arr[] = {2,1,7,9,4,5};
	int n = sizeof(arr) / sizeof(arr[0]);
	printf("Mang ban dau : ");
	printArr(arr , n);
	sort(arr , n);
	printf("Mang sau sap xep la : ");
	printArr(arr , n);
	return 0 ; 
}
