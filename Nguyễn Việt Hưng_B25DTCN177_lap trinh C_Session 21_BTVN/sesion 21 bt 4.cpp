#include <stdio.h>
#include <string.h>
typedef struct{
	char title[100];
	char author[100];
	float price;
}Book;
int main () {
	Book books[3];
	int size = 3;
	for (int i=0;i<size;i++){
		printf("Nhap ten cuon sach:");
		fgets(books[i].title,sizeof(books[i].title),stdin);
		books[i].title[strcspn(books[i].title,"\n")] = '\0';
		printf("Nhap ten tac gia:");
		fgets(books[i].author,sizeof(books[i].author),stdin);
		books[i].author[strcspn(books[i].author,"\n")] = '\0';
		printf("Nhap gia:");
		scanf("%f",&books[i].price);
		getchar();
	}
	printf("danh sach cuon sach da nhap\n");
		for (int i=0;i<size;i++){
			printf("=================================\n");
			printf("ten cuon sach:%s\n",books[i].title);
			printf("ten tac gia:%s\n",books[i].author);
			printf("Gia cuon sach:%f\n",books[i].price);
			printf("=================================\n");
		}
}
