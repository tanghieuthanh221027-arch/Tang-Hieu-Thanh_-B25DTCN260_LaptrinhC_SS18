#include <stdio.h>
void sum (int *a , int *b , int *result){
	*result = *a + *b ;
}
int main (){
	int a = 22 , b = 10 , result = 0 ;
	sum(&a, &b, &result);
	printf("Tong cua %d va %d = %d" , a , b , result);
	return 0 ;
}
