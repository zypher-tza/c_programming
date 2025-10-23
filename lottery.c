#include<stdio.h>
#include<stdlib.h>
int main(){

	int age=0;
	int id = 0;
	int money = 0;
	int number = 0;
	int num = 0;
	int show_money = 0;
	int win_money = 0;
	printf("###### Welcome to Our Lottery Game ############\n");
	printf("Please Enter your Age : ");
	scanf("%d", &age);
	
	printf("Please Show Your Money : ");
	scanf("%d", &show_money);
	printf("Your Showing Money is : %d\n", show_money);
	if( age > 17) {
		while(age > 17){
			printf("Please enter your id : ");
			scanf("%d", &id);
			while(id == 101){
				printf("Enter your Money, Must be more than 10,000ks: " );
				scanf("%d", &money);
				while(money > 4999){
					printf("Please Enter your number : ");
					scanf("%d", &number);
					if( number == 777){
						printf("******You Win This Lottery******\n");
						win_money = money * 5;
						printf("You Get : %d\n", win_money);
						show_money += win_money;
						printf("Your Money is : %d\n",show_money );
						printf("Wanna Play Again Press : 1 \n");
						printf("Quite Game Press : 2 \n");
						scanf("%d", &num);
						if(num==1){
							printf("You Can Play Game!\n");
						}else{
							printf("Bye!");
							exit(0);
						}
					}else{
						printf("######Try Again!, Good Luck!######\n");
						show_money = show_money - money;
						printf(" Remaining Money is : %d\n ", show_money);
						if(show_money < 5000){
							printf("Try More! \nYou've not enough Money : %d ", show_money);
							exit(0);
						}
					}
				}

			}
			
		}
	}else{
	
		printf("You're under 18! So, You Can not Play This Game!.");

	}
	return 0;
}
