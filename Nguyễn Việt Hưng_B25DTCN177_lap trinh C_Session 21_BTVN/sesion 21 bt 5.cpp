#include <stdio.h>
#include <string.h>
typedef struct {
	char name[100];
	float price;
	int quantity;
}Product;
int main () {
	Product products[5];
	int size =5;
	for (int i=0;i<size;i++){
		printf("Nhap ten san pham:");
		fgets(products[i].name,sizeof(products[i].name),stdin);
		products[i].name[strcspn(products[i].name,"\n")] = '\0';
		printf("Nhap gia cua san pham:");
		scanf("%f",&products[i].price);
		printf("Nhap so luong san pham:");
		scanf("%d",&products[i].quantity);
		getchar();
	}
	int sum;
	int i;
	for (i=0;i<5;i++){
	sum += products[i].price * products[i].quantity;
}
	printf("Tong gia tri cua tat ca cac san pham:%d",sum);
}
