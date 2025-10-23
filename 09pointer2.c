#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int *getRandom(){
	static int r[10];
	int i;

	srand((unsigned)time(NULL));
	for(i=0;i<10;++i){
		r[i] = rand();
		printf("Address of r[%d] = %d\n",i, r[i]);
	}
	return r;
}
int main(){
	getRandom();
	
	return 0;
}
