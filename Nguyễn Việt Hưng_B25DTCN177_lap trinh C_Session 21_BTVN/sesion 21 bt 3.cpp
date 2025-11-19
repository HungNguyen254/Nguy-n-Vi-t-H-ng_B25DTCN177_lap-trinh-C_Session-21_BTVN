#include <stdio.h>
#include <string.h>
typedef struct {
	char street[100];
	char city[100];
	int zip;
}Address;
typedef struct {
	char name[100];
	int age;
	Address address;
}Person;
int main () {
	Person person1[100];
	int size;
	printf("Nhap so nguoi muon nhap:");
	scanf("%d",&size);
	for(int i=0;i<size;i++){
		printf("=========================\n");
		printf("Nhap tuoi nguoi dung:");
		scanf("%d",&person1[i].age);
		getchar();
		printf("Nhap ten nguoi dung:");
		fgets(person1[i].name,sizeof(person1[i].name),stdin);
		person1[i].name[strcspn(person1[i].name,"\n")] = '\0';
		printf("=================================\n");
		printf("Nhap dia chi nguoi dung\n");
		printf("Nhap ten duong:");
		fgets(person1[i].address.street,sizeof(person1[i].address.street),stdin);
		person1[i].address.street[strcspn(person1[i].address.street,"\n")] = '\0';
		printf("Nhap ten thanh pho:");
		fgets(person1[i].address.city,sizeof(person1[i].address.city),stdin);
		person1[i].address.city[strcspn(person1[i].address.city,"\n")] = '\0';
		printf("Nhap ma buu dien:");
		scanf("%d",&person1[i].address.zip);
	}
	printf("------------------------------------\n");
	printf("Danh sach nguoi dung va thong tin\n");
	for (int i=0;i<size;i++){
		printf("Ten cua nguoi nhap:%s\n",person1[i].name);
		printf("tuoi cua nguoi nhap:%d\n",person1[i].age);
		printf("======================\n");
		printf("dia chi\n");
		printf("Ten duong:%s\n",person1[i].address.street);
		printf("ten thanh pho:%s\n",person1[i].address.city);
		printf("ma buu dien:%d\n",person1[i].address.zip);
	}
}
