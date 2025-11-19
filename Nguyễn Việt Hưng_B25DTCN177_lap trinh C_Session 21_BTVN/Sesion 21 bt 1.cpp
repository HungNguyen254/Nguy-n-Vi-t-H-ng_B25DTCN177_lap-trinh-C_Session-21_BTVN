#include <stdio.h>
#include <string.h>
typedef struct{
	char model[100];
	int year;
	float price;
}Car;
int main() {
	int i;
	int lenght = 100;
	Car mycar[100]={
		{"Vinfast",2024,1900},
	};
//	struct Car *mycar= (Car*) malloc(sizeof(Car)*lenght)
//	if (mycar == NULL){
//		printf("bo nho khong du \n");
//	}else {
//		printf("tao mang thanh cong");
//	}
	printf("mau xe:%s || nam san xuat:%d || Gia xe: %.2lf",mycar[i].model,mycar[i].year,mycar[i].price);
//free(mycar);

}
