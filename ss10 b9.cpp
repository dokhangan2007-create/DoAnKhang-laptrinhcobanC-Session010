#include <stdio.h>

int main(){
	
	int n;
	
	printf("Hay nhap so phan tu co trong mang vao day : ");
	scanf("%d" , &n );
	
	int arr[n];
	int i;
	for( i = 0 ; i < n ; i++){
		printf("Hay nhap phan tu arr[%d] co trong mang : " , i );
		scanf("%d" , &arr[i]); 
	} 
	
	int x;
	
	printf("Hay nhap so can tim cua ban vao day : ");
	scanf("%d" , &x );
	
	int count; 
	for( i = 0 ; i < n ; i++ ){
		if ( arr[i] == x ){
			printf("%d" , i );
			count++;
			break; 
		} 
	} 
	
	if ( count == 0 ){
		printf("Khong tim thay "); 
	} 
	

	return 0; 
} 
