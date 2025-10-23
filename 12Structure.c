#include<stdio.h>
#include<string.h>

struct Books{
	char title[50];
	char author[50];
	char subject[100];
	int bookID;
};
int main(){
	
	int n;
	printf("Enter number of Books: ");
	scanf("%d", &n);
	getchar();	
	struct Books library[n];
	
	for(int i = 0; i < n; i++){
		printf("\nEnter Details for Book %d:\n" , i + 1);
		
		printf("Title : ");
		fgets(library[i].title, sizeof(library[i].title),stdin);
		library[i].title[strcspn(library[i].title, "\n")] = '\0';
		
		printf("Author : ");
		fgets(library[i].author, sizeof(library[i].author),stdin);
		library[i].author[strcspn(library[i].author, "\n")] = '\0';
		
		printf("Subject : ");
		fgets(library[i].subject, sizeof(library[i].subject),stdin);
		library[i].subject[strcspn(library[i].subject, "\n")] = '\0';
		
		printf("Book ID : ");
		scanf("%d", &library[i].bookID);
		getchar();
		
		
	}
	
	
	for(int i = 0 ; i < n; i++){
		printf(".... Book %d Info ....\n",i+1);
		
		printf("Title\t: %s\n", library[i].title);
		printf("Author\t: %s\n", library[i].author);
		printf("Subject\t: %s\n", library[i].subject);
		printf("BookID\t: %d\n\n", library[i].bookID);
	}
	
		
	return 0;
}
