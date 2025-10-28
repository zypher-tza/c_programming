#include<stdio.h>

int main(){
	
	FILE *fptr;
	int account = 101;
	char name[] = "Revocoder";
	double balance = 100.10;

	fptr = fopen("revocoder.txt","a+");

	if(fptr == NULL){
		printf("Cannot Handle this File.");
	}else{
		//fputs("I am Zypher also know as Than Zaw Aou.\n", fptr);
		//fputs("I am learning C programming from ROM Robotics\n", fptr);
		//printf("All process are successful");
		fprintf(fptr,"%d %s %.2f\n" ,account, name, balance);
		printf("All data are Stored");
		
	}

	fclose(fptr);
	return 0;
}
