#include<stdio.h>
const int MAX = 3;
int main(){
	int var = 20;
	int *ip;

	ip = &var;
	printf("Address of var variable : %x\n", &var);

	printf("Address stored in ip variable : %x\n", ip);

	printf("Value of *ip variable: %d\n", *ip);
	
	//Null Pointer;
	//
	int *ptr = NULL;
	printf("The value of ptr is : %x\n", ptr);
	
	//Array Pointer Exercise
	int arr[] = {10,100,1000};

	int i, *pArray;
	pArray = arr;

	for(i=0; i< MAX; i++){
		printf("Address of arr[%d], = %x\n", i,pArray);
		printf("Value of arr[%d] = %d\n", i, *pArray);
		pArray++;
	}
	//Pointer Decrement 
	printf("\n\nPointer Decrements\n");

	int *decPointer;
	decPointer = &arr[MAX-1];

	for(i=MAX; i> 0 ; i--){
		printf("Address of arr[%d] = %x, Value ofvar[%d] = %d\n",i-1,decPointer,i-1,*decPointer);
		decPointer--;
	}


	return 0;
}
