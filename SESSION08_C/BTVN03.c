#include<stdio.h>

int main(){
	int i;
	int arr[5];
	int flag = 0;
	printf("Nhap vao mang so nguyen co 5 phan tu \n");
	for(i = 0 ; i < 5 ; i++){
			printf("Nhap arr[%d] = ", i);
			scanf("%d", &arr[i]);
}
	printf("cac so chan trong mang: ");
	for(i = 0 ; i < 5 ; i++){
		if(arr[i] % 2 == 0){
			printf("%d ", arr[i]);
			flag = 1;
	}
}
		if(flag == 0){
			printf("Khong co so chan");
		}
	
	return 0;
}
