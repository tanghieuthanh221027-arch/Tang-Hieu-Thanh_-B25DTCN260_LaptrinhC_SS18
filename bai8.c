#include <stdio.h>
int main (){
	char inputString[100] ;
	char reverseString[100] ;
	printf("Nhap chuoi ki tu : ");
	fgets(inputString , 100 , stdin);
	inputString[strcspn(inputString , "\n")] = '\0';
	int len = strlen(inputString);
	char *pips = inputString ; 
	char *prvs = reverseString ; 
	int i ;
	for(i = len - 1 ; i >= 0 ; i--){
		*prvs = *(pips + i);
		prvs++;
	}
	*prvs = '\0';
	printf("Chuoi ban dau :%s" , inputString);
	printf("\nChuoi dao nguoc : %s" , reverseString);
	return 0 ;
}
