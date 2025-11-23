#include <stdio.h>
#include <string.h>

#define MAX 100

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

void addContact(struct Contact contacts[], int *n) {
    printf("Nhap ten: ");
    fgets(contacts[*n].name, 50, stdin);
    contacts[*n].name[strcspn(contacts[*n].name, "\n")] = 0;

    printf("Nhap so dien thoai: ");
    fgets(contacts[*n].phoneNumber, 15, stdin);
    contacts[*n].phoneNumber[strcspn(contacts[*n].phoneNumber, "\n")] = 0;

    printf("Nhap email: ");
    fgets(contacts[*n].email, 50, stdin);
    contacts[*n].email[strcspn(contacts[*n].email, "\n")] = 0;

    (*n)++;
}

void displayContacts(struct Contact contacts[], int n) {
    for(int i = 0; i < n; i++) {
        printf("\nLien he %d:\n", i + 1);
        printf("Ten: %s\n", contacts[i].name);
        printf("So dien thoai: %s\n", contacts[i].phoneNumber);
        printf("Email: %s\n", contacts[i].email);
    }
}

void searchByName(struct Contact contacts[], int n) {
    char key[50];
    printf("Nhap ten can tim: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = 0;

    for(int i = 0; i < n; i++) {
        if(strcmp(contacts[i].name, key) == 0) {
            printf("\nTim thay:\n");
            printf("Ten: %s\n", contacts[i].name);
            printf("So dien thoai: %s\n", contacts[i].phoneNumber);
            printf("Email: %s\n", contacts[i].email);
            return;
        }
    }
    printf("Khong tim thay.\n");
}

void deleteByName(struct Contact contacts[], int *n) {
    char key[50];
    printf("Nhap ten can xoa: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = 0;

    for(int i = 0; i < *n; i++) {
        if(strcmp(contacts[i].name, key) == 0) {
            for(int j = i; j < *n - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            (*n)--;
            printf("Da xoa.\n");
            return;
        }
    }
    printf("Khong tim thay.\n");
}

int main() {
    struct Contact contacts[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n1. Them lien he\n");
        printf("2. Hien thi tat ca\n");
        printf("3. Tim theo ten\n");
        printf("4. Xoa theo ten\n");
        printf("5. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1: 
				addContact(contacts, &n);
				break;
				
            case 2:
				displayContacts(contacts, n);
				break;
				
            case 3:
				searchByName(contacts, n);
				break;
				
            case 4:
				deleteByName(contacts, &n);
				break;
			
			case 5:
				printf("\nGoodbye!!!");
				break;
				
			default:
				printf("\nLua chon khong hop le!\n");
				break;
        }
    } while(choice != 5);

    return 0;
}

