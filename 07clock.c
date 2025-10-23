#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void delay(int milli_seconds);
void sleep(int number_of_seconds);

void sleep(int number_of_seconds){
	delay(1000 * number_of_seconds);
}

void delay(int milli_seconds){
	clock_t start_time = clock();
	while (clock() < start_time + milli_seconds);
}

int main(){
	
	int i;
	for(unsigned int hour = 0; hour < 24 ; hour++){
		for(unsigned int minute = 0 ; minute < 60 ; minute++){
			for(unsigned int second = 0 ; second < 60 ; second++){
				sleep(1);
				printf("%d hours : %d minutes : %d seconds have passed\n", hour, minute, second);
			}
		}
	}	
	return 0;
}
