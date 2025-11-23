#include <stdio.h>
#include <string.h>

#define MAX 200

struct Date {
    int ngay;
    int thang;
    int nam;
};

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[20];
};

void nhapDanhSach(struct SinhVien sv[], int *n) {
    printf("Nhap so luong sinh vien: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nSinh vien %d:\n", i + 1);

        printf("Ma sinh vien: ");
        fgets(sv[i].maSV, 20, stdin);
        sv[i].maSV[strcspn(sv[i].maSV, "\n")] = 0;

        printf("Ho va ten: ");
        fgets(sv[i].hoTen, 50, stdin);
        sv[i].hoTen[strcspn(sv[i].hoTen, "\n")] = 0;

        printf("Ngay sinh (ngay thang nam): ");
        scanf("%d %d %d", &sv[i].ngaySinh.ngay, &sv[i].ngaySinh.thang, &sv[i].ngaySinh.nam);
        getchar();

        printf("Dia chi: ");
        fgets(sv[i].diaChi, 100, stdin);
        sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = 0;

        printf("Dien thoai: ");
        fgets(sv[i].dienThoai, 20, stdin);
        sv[i].dienThoai[strcspn(sv[i].dienThoai, "\n")] = 0;
    }
}

void hienThiDanhSach(struct SinhVien sv[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nMa sinh vien: %s\n", sv[i].maSV);
        printf("Ho va ten: %s\n", sv[i].hoTen);
        printf("Ngay sinh: %02d/%02d/%04d\n",
               sv[i].ngaySinh.ngay, sv[i].ngaySinh.thang, sv[i].ngaySinh.nam);
        printf("Dia chi: %s\n", sv[i].diaChi);
        printf("Dien thoai: %s\n", sv[i].dienThoai);
    }
}

void themSinhVien(struct SinhVien sv[], int *n) {
    printf("Ma sinh vien: ");
    fgets(sv[*n].maSV, 20, stdin);
    sv[*n].maSV[strcspn(sv[*n].maSV, "\n")] = 0;

    printf("Ho va ten: ");
    fgets(sv[*n].hoTen, 50, stdin);
    sv[*n].hoTen[strcspn(sv[*n].hoTen, "\n")] = 0;

    printf("Ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv[*n].ngaySinh.ngay, &sv[*n].ngaySinh.thang, &sv[*n].ngaySinh.nam);
    getchar();

    printf("Dia chi: ");
    fgets(sv[*n].diaChi, 100, stdin);
    sv[*n].diaChi[strcspn(sv[*n].diaChi, "\n")] = 0;

    printf("Dien thoai: ");
    fgets(sv[*n].dienThoai, 20, stdin);
    sv[*n].dienThoai[strcspn(sv[*n].dienThoai, "\n")] = 0;

    (*n)++;
}

void xoaTheoMa(struct SinhVien sv[], int *n) {
    char key[20];
    printf("Nhap ma sinh vien can xoa: ");
    fgets(key, 20, stdin);
    key[strcspn(key, "\n")] = 0;

    for (int i = 0; i < *n; i++) {
        if (strcmp(sv[i].maSV, key) == 0) {
            for (int j = i; j < *n - 1; j++)
                sv[j] = sv[j + 1];
            (*n)--;
            printf("Da xoa.\n");
            return;
        }
    }
    printf("Khong tim thay.\n");
}

void capNhatTheoMa(struct SinhVien sv[], int n) {
    char key[20];
    printf("Nhap ma sinh vien can cap nhat: ");
    fgets(key, 20, stdin);
    key[strcspn(key, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(sv[i].maSV, key) == 0) {

            printf("Ho va ten moi: ");
            fgets(sv[i].hoTen, 50, stdin);
            sv[i].hoTen[strcspn(sv[i].hoTen, "\n")] = 0;

            printf("Ngay sinh moi (ngay thang nam): ");
            scanf("%d %d %d", &sv[i].ngaySinh.ngay, &sv[i].ngaySinh.thang, &sv[i].ngaySinh.nam);
            getchar();

            printf("Dia chi moi: ");
            fgets(sv[i].diaChi, 100, stdin);
            sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = 0;

            printf("Dien thoai moi: ");
            fgets(sv[i].dienThoai, 20, stdin);
            sv[i].dienThoai[strcspn(sv[i].dienThoai, "\n")] = 0;

            printf("Da cap nhat.\n");
            return;
        }
    }
    printf("Khong tim thay.\n");
}

void sapXepTheoTen(struct SinhVien sv[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(sv[i].hoTen, sv[j].hoTen) > 0) {
                struct SinhVien temp = sv[i];
                sv[i] = sv[j];
                sv[j] = temp;
            }
}

void timTheoMa(struct SinhVien sv[], int n) {
    char key[20];
    printf("Nhap ma sinh vien can tim: ");
    fgets(key, 20, stdin);
    key[strcspn(key, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(sv[i].maSV, key) == 0) {
            printf("\nMa sinh vien: %s\n", sv[i].maSV);
            printf("Ho va ten: %s\n", sv[i].hoTen);
            printf("Ngay sinh: %02d/%02d/%04d\n",
                   sv[i].ngaySinh.ngay, sv[i].ngaySinh.thang, sv[i].ngaySinh.nam);
            printf("Dia chi: %s\n", sv[i].diaChi);
            printf("Dien thoai: %s\n", sv[i].dienThoai);
            return;
        }
    }
    printf("Khong tim thay.\n");
}

int main() {
    struct SinhVien sv[MAX];
    int n = 0, chon;

    do {
        printf("\n1. Nhap danh sach\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien\n");
        printf("4. Xoa theo ma\n");
        printf("5. Cap nhat theo ma\n");
        printf("6. Sap xep theo ho ten\n");
        printf("7. Tim theo ma\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);
        getchar();

        switch (chon) {
            case 1: 
				nhapDanhSach(sv, &n);
				break;
				
            case 2: 
				hienThiDanhSach(sv, n); 
				break;
				
            case 3: 
				themSinhVien(sv, &n); 
				break;
				
            case 4: 
				xoaTheoMa(sv, &n); 
				break;
				
            case 5: 
				capNhatTheoMa(sv, n); 
				break;
				
            case 6: 
				sapXepTheoTen(sv, n); 
				printf("Da sap xep.\n"); 
				break;
				
            case 7: 
				timTheoMa(sv, n); 
				break;
				
            case 8: 
				break;
				
			default:
				printf("Lua chon khong hop le!!!");
				break;
        }

    } while (chon != 0);

    return 0;
}

