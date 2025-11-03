#include<stdio.h>
int main(){
	int i, n;
	printf("Nhap vao so tu ban phim: ");
	scanf("%d", &n);
	if(n < 0){
		printf("Moi ban nhap vao so nguyen\n ");
		return 1;
	}
	int arr[n];
	printf("Moi ban nhap vao so tu mang: \n");
	for(i = 0 ; i < n ; i++){
		printf("Nhap arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	printf("Mang vua nhap \n");
	for(i = 0 ; i < n ; i++){
		printf("%d \t", arr[i]);
	}
	
	return 0;
}
