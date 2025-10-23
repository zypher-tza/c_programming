#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void area();
int main(){
	
	area();
	return 0;
}
void area(){

	FILE *fin = NULL;
	FILE *fout2 = NULL;

	fin = fopen("rValue.txt", "r");
	fout2 = fopen("a2.txt", "w");
	if((fin == NULL) || (fout2 == NULL)){
		printf("Error: File can not open!");
		return;
	}
	

	float r = 0.0;
	float a = 0.0;
	
	while(!feof(fin)){
		if(r != 0){
			fscanf(fin, "%f", &r);
			a = 3.14 * r * r;
			printf("The Area is %2f\n", a);
			fprintf(fin, "%o.2f\n",a);
		}
	
	}

	if(fin != NULL){
		fclose(fin);
	}
	if(fout2 != NULL){
	
		fclose(fout2);
	}
}
