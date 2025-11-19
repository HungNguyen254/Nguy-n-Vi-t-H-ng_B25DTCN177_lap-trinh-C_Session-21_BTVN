#include <stdio.h>
#include <string.h>
typedef struct {
	char name[100];
	int age;
	float grade;
}Student;
int main () {
	int number;
	Student student1[100];
	printf("Nhap so hoc sinh muon dien:");
	scanf("%d",&number);
	for(int i=0;i<number;i++){
	printf("Nhap tuoi cua hoc sinh:");
	scanf("%d",&student1[i].age);
	getchar();
	printf("Nhap ten cua hoc sinh:");
	fgets(student1[i].name,sizeof(student1[i].name),stdin);
	student1[i].name[strcspn(student1[i].name,"\n")] = '\0';
	printf("Nhap diem trung binh cua hoc sinh:");
	scanf("%f",&student1[i].grade);
}
	for(int i=0;i<number;i++){
		printf("========================\n");
		printf("Ten hoc sinh:%s\n",student1[i].name);
		printf("tuoi cua hoc sinh:%d\n",student1[i].age);
		printf("diem trung binh cua hoc sinh:%f\n",student1[i].grade);
	}
}
