#include <stdio.h>
void Element(int arr[] , int pos , int newValue , int n){
	if(pos >= 0 && pos < n ){
		arr[pos] = newValue ; 
	}else {
		printf("Vi tri khong hop le !");
	}
}
void printArr(int arr[] , int n){
	int i ; 
	for (i = 0 ; i < n ; i++){
		printf("%d " , arr[i]);
	}
}
int main (){
	int arr[] = {2,2,1,0,2,0,0,7};
	int n = sizeof(arr) / sizeof(arr[0]);
	printf("Mang ban dau :");
	printArr(arr , n);
	Element(arr , 1 , 0 , n);
	printf("\nMang sau khi cap nhat :");
	printArr(arr , n);
	return 0 ; 
}
