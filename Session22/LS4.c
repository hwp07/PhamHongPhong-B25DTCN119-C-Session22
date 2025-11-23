#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Order {
    char id[20];
    char customer[50];
    struct Date date;
    double total;
    char status[20];
};

void inputOrder(struct Order orders[], int *n) {
    printf("Nhap ma don hang: ");
    fflush(stdin);
    gets(orders[*n].id);

    printf("Nhap ten khach hang: ");
    gets(orders[*n].customer);

    printf("Nhap ngay dat hang (dd mm yyyy): ");
    scanf("%d %d %d", &orders[*n].date.day, &orders[*n].date.month, &orders[*n].date.year);

    printf("Nhap tong tien: ");
    scanf("%lf", &orders[*n].total);

    fflush(stdin);
    printf("Nhap trang thai: ");
    gets(orders[*n].status);

    (*n)++;
}

void displayOrders(struct Order orders[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Ma: %s\n", orders[i].id);
        printf("Khach hang: %s\n", orders[i].customer);
        printf("Ngay: %d/%d/%d\n", orders[i].date.day, orders[i].date.month, orders[i].date.year);
        printf("Tong tien: %.2lf\n", orders[i].total);
        printf("Trang thai: %s\n\n", orders[i].status);
    }
}

void updateStatus(struct Order orders[], int n) {
    char id[20];
    int found = 0;

    printf("Nhap ma don hang can cap nhat: ");
    fflush(stdin);
    gets(id);

    for (int i = 0; i < n; i++) {
        if (strcmp(orders[i].id, id) == 0) {
            printf("Nhap trang thai moi: ");
            gets(orders[i].status);
            found = 1;
            break;
        }
    }

    if (!found) printf("Khong tim thay don hang.\n");
}

void deleteOrder(struct Order orders[], int *n) {
    char id[20];
    int pos = -1;

    printf("Nhap ma don hang can xoa: ");
    fflush(stdin);
    gets(id);

    for (int i = 0; i < *n; i++) {
        if (strcmp(orders[i].id, id) == 0) {
            pos = i;
            break;
        }
    }
    if (pos != -1) {
        for (int i = pos; i < *n - 1; i++) {
            orders[i] = orders[i + 1];
        }
        (*n)--;
    } else {
        printf("Khong tim thay don hang.\n");
    }
}

void sortOrders(struct Order orders[], int n) {
    struct Order temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (orders[i].total > orders[j].total) {
                temp = orders[i];
                orders[i] = orders[j];
                orders[j] = temp;
            }
        }
    }
}

void searchOrder(struct Order orders[], int n) {
    char id[20];
    int found = 0;

    printf("Nhap ma don hang can tim: ");
    fflush(stdin);
    gets(id);

    for (int i = 0; i < n; i++) {
        if (strcmp(orders[i].id, id) == 0) {
            printf("Ma: %s\n", orders[i].id);
            printf("Khach hang: %s\n", orders[i].customer);
            printf("Ngay: %d/%d/%d\n", orders[i].date.day, orders[i].date.month, orders[i].date.year);
            printf("Tong tien: %.2lf\n", orders[i].total);
            printf("Trang thai: %s\n", orders[i].status);
            found = 1;
            break;
        }
    }

    if (!found) printf("Khong tim thay don hang.\n");
}

int main() {
    struct Order orders[100];
    int n = 0;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Nhap don hang\n");
        printf("2. Hien thi don hang\n");
        printf("3. Cap nhat trang thai\n");
        printf("4. Xoa don hang\n");
        printf("5. Sap xep theo tong tien\n");
        printf("6. Tim kiem theo ma don hang\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                inputOrder(orders, &n);
                break;
                
            case 2:
                displayOrders(orders, n);
                break;
                
            case 3:
                updateStatus(orders, n);
                break;
                
            case 4:
                deleteOrder(orders, &n);
                break;
                
            case 5:
                sortOrders(orders, n);
                break;
                
            case 6:
                searchOrder(orders, n);
                break;
                
            case 7:
                break;
                
            default:
                printf("Lua chon khong hop le.\n");
        }

    } while (choice != 7);

    return 0;
}

