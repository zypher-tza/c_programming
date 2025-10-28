#include<stdio.h>

int main(){
	FILE *fptr;
	
	if((fptr = fopen("revocoder.txt", "w"))	== NULL){
		puts("File could not be opened");
	}else{
		puts("Enter account , age, name, balance");
		puts("Enter EOF keys to end input");
		printf(">:");
		int account;
		int age;
		char name[20];
		double balance;
		scanf("%d%d%s%1f", &account,&age,&name,&balance);

		while(!feof(stdin)) {
			fprintf(fptr, "%d %d %s %.2f\n", account, age, name , balance);
			printf(">:");
			scanf("%d%d%s%1f",&account,&age,&name,&balance);
		}
	}
	fclose(fptr);

	return 0;
}
