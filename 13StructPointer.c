#include<stdio.h>
#include<string.h>

struct Books{
	char title[50];
	char author[50];
	char subject[100];
	int book_id;
};

void printBook(struct Books *book);
int main(){
	
	struct Books Book1;
	struct Books Book2;

	strcpy(Book1.title,"C Programming");
	strcpy(Book1.author, "Zypher");
	strcpy(Book1.subject, "C Programming Tutorial");
	Book1.book_id  = 12345;

	strcpy(Book2.title, "C++ programming");
	strcpy(Book2.author, "Revocoder");
	strcpy(Book2.subject, "C++ Programming Tutorial");
	Book2.book_id = 23456;

	printBook(&Book1);
	printBook(&Book2);


	return 0;
}
void printBook(struct Books *book){
	printf("....Book Info....\n");
	printf("Title\t : %s\n", book->title);
	printf("Author\t : %s\n", book->author);
	printf("Subject\t : %s\n", book->subject);
	printf("Book_id\t : %d\n\n", book->book_id);
}
