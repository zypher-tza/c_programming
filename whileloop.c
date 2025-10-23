#include<stdio.h>

int main(){
	int data = 0;

	printf("Please enter a number : " );
	scanf("%d", &data);
	while(data < 20 ){
		printf("Hello World");
		data++;
	}
	return 0;
}
