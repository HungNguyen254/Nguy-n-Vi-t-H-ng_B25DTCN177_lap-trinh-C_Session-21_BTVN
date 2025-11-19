#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char title[100];
    char author[100];
    float price;
} Book;

void insertbook(Book *array, int *size) {
    printf("Nhap so sach muon nhap: ");
    scanf("%d", size);
    getchar();

    for (int i = 0; i < *size; i++) {
        printf("Nhap id cua sach: ");
        scanf("%d", &array[i].id);
        getchar();

        printf("Nhap ten cuon sach: ");
        fgets(array[i].title, sizeof(array[i].title), stdin);
        array[i].title[strcspn(array[i].title, "\n")] = '\0';

        printf("Nhap ten tac gia: ");
        fgets(array[i].author, sizeof(array[i].author), stdin);
        array[i].author[strcspn(array[i].author, "\n")] = '\0';

        printf("Nhap gia: ");
        scanf("%f", &array[i].price);
        getchar();
    }
}

void printbook(Book *array, int *size) {
    for (int i = 0; i < *size; i++) {
        printf("=================================\n");
        printf("ID sach: %d\n", array[i].id);
        printf("Ten sach: %s\n", array[i].title);
        printf("Tac gia: %s\n", array[i].author);
        printf("Gia: %.2f\n", array[i].price);
        printf("=================================\n");
    }
}

void addbook(Book *array, int *size) {
    int index;
    printf("Nhap vi tri muon them (0 -> %d): ", *size);
    scanf("%d", &index);
    getchar();

    if (index < 0 || index > *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *size; i > index; i--) {
        array[i] = array[i - 1];
    }

    printf("Nhap id sach moi: ");
    scanf("%d", &array[index].id);
    getchar();

    printf("Nhap ten sach moi: ");
    fgets(array[index].title, sizeof(array[index].title), stdin);
    array[index].title[strcspn(array[index].title, "\n")] = '\0';

    printf("Nhap ten tac gia moi: ");
    fgets(array[index].author, sizeof(array[index].author), stdin);
    array[index].author[strcspn(array[index].author, "\n")] = '\0';

    printf("Nhap gia sach moi: ");
    scanf("%f", &array[index].price);

    (*size)++;
    printf("Them thanh cong!\n");
}

void deletebook(Book *array, int *size) {
    int id;
    printf("Nhap id sach muon xoa: ");
    scanf("%d", &id);

    int index = -1;
    for (int i = 0; i < *size; i++) {
        if (array[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sach!\n");
        return;
    }

    for (int i = index; i < *size - 1; i++) {
        array[i] = array[i + 1];
    }
    (*size)--;

    printf("Xoa thanh cong!\n");
}

void updatebook(Book *array, int *size) {
    int id;
    printf("Nhap id sach muon cap nhat: ");
    scanf("%d", &id);
    getchar();

    int index = -1;
    for (int i = 0; i < *size; i++) {
        if (array[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sach!\n");
        return;
    }

    printf("Nhap ten moi: ");
    fgets(array[index].title, sizeof(array[index].title), stdin);
    array[index].title[strcspn(array[index].title, "\n")] = '\0';

    printf("Nhap tac gia moi: ");
    fgets(array[index].author, sizeof(array[index].author), stdin);
    array[index].author[strcspn(array[index].author, "\n")] = '\0';

    printf("Nhap gia moi: ");
    scanf("%f", &array[index].price);

    printf("Cap nhat thanh cong!\n");
}

void sortbook(Book *array, int *size) {
    for (int i = 0; i < *size - 1; i++) {
        for (int j = i + 1; j < *size; j++) {
            if (array[i].price > array[j].price) {
                Book temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchbook(Book *array, int *size) {
    char name[100];
    getchar();
    printf("Nhap ten sach muon tim: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    int found = 0;

    for (int i = 0; i < *size; i++) {
        if (strstr(array[i].title, name) != NULL) {
            printf("\n=== Tim thay sach ===\n");
            printf("ID: %d\n", array[i].id);
            printf("Ten: %s\n", array[i].title);
            printf("Tac gia: %s\n", array[i].author);
            printf("Gia: %.2f\n", array[i].price);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay sach!\n");
    }
}

int main() {
    int choice = 0;
    Book array[100];
    int size = 0;

    do {
        printf("\n----------------------------- MENU ----------------------\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. In thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ID\n");
        printf("5. Cap nhat sach theo ID\n");
        printf("6. Sap xep sach theo gia\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon (1-8): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:{
            	insertbook(array, &size); 
				break;
			}
            case 2:{
            	printbook(array, &size); 
				break;
			}
            case 3:{
            	 addbook(array, &size);
				break;
			}
            case 4:{
            	deletebook(array, &size);
				break;
			}
            case 5:{
            	updatebook(array, &size);
				break;
			}
            case 6:{
            	sortbook(array, &size);
				break;
			} 
            case 7:{
            	searchbook(array, &size);
				break;
			}
            case 8:
                printf("Tam biet!\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (1);

    return 0;
}

