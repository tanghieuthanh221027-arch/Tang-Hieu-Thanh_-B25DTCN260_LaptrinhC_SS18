#include <stdio.h>
int findNum (int arr[] , int n , int value){
	int i ;
	for(i = 0 ; i < n ; i++){
		if(arr[i] == value){
			return i ;
		}
	}
	return -1 ; 
}
int main (){
	int arr[] = {2,2,1,0,2,0,0,7};
	int n = sizeof(arr) / sizeof(arr[0]);
	int x = 0 ;
	int pos = findNum (arr , n , x);
	if(pos != -1 ){
		printf("%d duoc tim thay o vi tri %d" , x , pos);
	}else {
		printf("\n%d khong co trong mang !");
	}
	return 0 ;
}
