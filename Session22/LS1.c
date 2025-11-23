#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    int age;
    float grade;
};

void inputStudents(struct Student students[], int *n) {
    printf("Nhap so luong hoc sinh: ");
    scanf("%d", n);
    getchar();

    for(int i = 0; i < *n; i++) {
        printf("\n--- Nhap hoc sinh %d ---\n", i + 1);

        printf("Nhap ten: ");
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem: ");
        scanf("%f", &students[i].grade);
        getchar();
    }
}

void displayStudents(struct Student students[], int n) {
    if(n == 0) {
        printf("\nChua co du lieu!\n");
        return;
    }

    printf("\n===== DANH SACH HOC SINH =====\n");
    for(int i = 0; i < n; i++) {
        printf("Hoc sinh %d:\n", i + 1);
        printf("  Ten : %s\n", students[i].name);
        printf("  Tuoi: %d\n", students[i].age);
        printf("  Diem: %.2f\n\n", students[i].grade);
    }
}

void averageGrade(struct Student students[], int n) {
    if(n == 0) {
        printf("\nChua co du lieu!\n");
        return;
    }

    float sum = 0;
    for(int i = 0; i < n; i++) {
        sum += students[i].grade;
    }

    printf("\nDiem trung binh cua tat ca hoc sinh: %.2f\n", sum / n);
}

int main() {
    struct Student students[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                inputStudents(students, &n);
                break;

            case 2:
                displayStudents(students, n);
                break;

            case 3:
                averageGrade(students, n);
                break;

            case 0:
                printf("\nThoat chuong trinh...\n");
                break;

            default:
                printf("\nLua chon khong hop le!\n");
        }

    } while(choice != 0);

    return 0;
}

