#include<stdio.h>	

int main(){
	FILE *fptr; 
	char str[] = "I am Zypher also knows Revocoder.";
	fptr = fopen("zypher.txt","w");
	
	if(fptr == NULL){
		printf("Error!Can not Handle!");	
	}else{
		int i=0;
		for(i=0;str[i] !='\0'; i++){
			fputc(str[i],fptr);
		}
	}
	fclose(fptr);
	printf("All Data are stored Complated!");
	return 0;
}
