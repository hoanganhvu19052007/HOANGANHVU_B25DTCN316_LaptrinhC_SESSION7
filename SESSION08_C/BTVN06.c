#include<stdio.h>

int main(){
	int i, total;
	int arr[5] = {1,2,3,4,5};
	for(i = 0 ; i < 5 ; i++){
		if(arr[i] % 2 == 0){
			total = arr[i] += 3;
		}else{
			total = arr[i] +=2;
	}
	printf("%d \t", total);
/*	for(i = 0 ; i < 5 ; i++){
		if(arr[i] % 2 == 1){
			total = arr[i] += 2;
			printf("%d \t", total);
		}
	}
}*/
}
return 0;
}
