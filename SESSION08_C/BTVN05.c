#include<stdio.h>

int main(){
	int i, n;
	printf("Moi ban nhap vao so tu ban phim: ");
	scanf("%d", &n);
	if(n < 0){
		printf("Moi ban nhap vao so duong\n");
		return 1;
	}
	int arr[n];
	printf("Moi ban nhap so vao mang: \n");
	for(i = 0 ; i < n ; i++){
		printf("Nhap arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	int max = arr[0];
	int min = arr[0];
	for(i = 1 ; i < n ; i++){
		if(max < arr[i]){
			max = arr[i];
	}
		if(min > arr[i]){
			min = arr[i];
	}
}
		printf("So lon nhap la: %d \n", max);
		printf("So nho nhat la: %d \n", min);
	return 0;
}
