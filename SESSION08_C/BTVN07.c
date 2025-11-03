#include<stdio.h>

int main(){
	int i,n;
	int arr[10];
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d", &n);
	for(i = 0 ; i < n ; i++){
		printf("\nnhap arr[%d] = ", i);
		scanf("%d", &arr[i]);
		if(arr[i] % 2 == 1){
			printf("%d", arr[i]);
		}while (arr[i] % 2 == 0) {
            printf("Phan tu khong phai so le! Vui long nhap lai arr[%d]: ", i);
            scanf("%d", &arr[i]);
        }
    }
    printf("\nMang cac so le vua nhap la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
	}
	
