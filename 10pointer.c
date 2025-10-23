#include<stdio.h>

int main(){
	int arr[5] = {10,20,30,40,50};
	int i;

	for(i=0; i < 5; i++){
		printf("Value of arr[%d] = %d\t",i,arr[i]);
		printf("Address of arr[%d] = %u\n", i, &arr[i]);
	}
	return 0;
}
