#include <stdio.h>
#include <string.h>
typedef struct {
	char name [100];
	int age;
	float grade;
}Student;
int main () {
	int number = 5;
	Student student1[5];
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
	char valuesearch[100];
	int found =-1;
	printf("Nhap ten hoc sinh muon tim:");
	fgets(valuesearch,sizeof(valuesearch),stdin);
	valuesearch[strcspn(valuesearch,"\n")] ='\0';
	for (int i=0;i<number;i++){
		if (strcmp(valuesearch,student1[i].name)==0)
		found  = i;
		break;
	}
	if (found!=-1){
	printf("thong tin hoc sinh can tim:");
	printf("ten hoc sinh:%s",student1[found].name);
	printf("Tuoi hoc sinh:%d",student1[found].age);
	printf("Diem trung binh hoc sinh:%f",student1[found].grade);
}else {
	printf("khong tim thay hoc sinh %s",valuesearch);
}
}

