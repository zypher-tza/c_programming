#include<stdio.h>

int main(){
	FILE *fptr;

	fptr = fopen("revocoder.txt", "r+");
	char c;
	printf("\nReading all data from a file\n");

	if(fptr == NULL){
		printf("Error! Cannot read file");
	}else{
		while((c=fgetc(fptr)) != EOF){
			printf("%c",c);
		}
		printf("we get all data");
	}
	fclose(fptr);
	return 0;
}
