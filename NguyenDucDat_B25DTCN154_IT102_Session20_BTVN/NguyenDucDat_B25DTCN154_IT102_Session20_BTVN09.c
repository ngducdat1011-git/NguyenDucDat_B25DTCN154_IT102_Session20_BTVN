#include <stdio.h>
#include <string.h>

struct MENU {
    int id;
    char name[50];
    int price;
};

struct MENU menu[100]; // mảng lưu danh sách món ăn
int n = 0;              // số lượng món ăn hiện có

// Hàm in danh sách MENU
void printMenu() {
    if (n == 0) {
        printf("\nDanh sach rong!\n");
        return;
    }
    printf("\n----- DANH SACH MON AN -----\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Ten: %s | Gia: %d\n", menu[i].id, menu[i].name, menu[i].price);
    }
}

// Hàm thêm món ăn
void addDish() {
    printf("\nNhap ID: ");
    scanf("%d", &menu[n].id);
    printf("Nhap ten mon: ");
    getchar(); // loại bỏ ký tự '\n' còn lại
    fgets(menu[n].name, sizeof(menu[n].name), stdin);
    menu[n].name[strcspn(menu[n].name, "\n")] = 0; // xóa ký tự xuống dòng
    printf("Nhap gia: ");
    scanf("%d", &menu[n].price);
    n++;
}

// Hàm sửa món ăn theo ID
void editDish() {
    int id;
    printf("\nNhap ID mon an can sua: ");
    scanf("%d", &id);
    for (int i = 0; i < n; i++) {
        if (menu[i].id == id) {
            printf("Nhap ten moi: ");
            getchar();
            fgets(menu[i].name, sizeof(menu[i].name), stdin);
            menu[i].name[strcspn(menu[i].name, "\n")] = 0;
            printf("Nhap gia moi: ");
            scanf("%d", &menu[i].price);
            printf("Da sua thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay mon an co ID %d\n", id);
}

// Hàm xóa món ăn theo ID
void deleteDish() {
    int id;
    printf("\nNhap ID mon an can xoa: ");
    scanf("%d", &id);
    for (int i = 0; i < n; i++) {
        if (menu[i].id == id) {
            for (int j = i; j < n - 1; j++) {
                menu[j] = menu[j + 1];
            }
            n--;
            printf("Da xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay mon an co ID %d\n", id);
}

// Hàm sắp xếp theo giá
void sortMenu(int order) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((order == 1 && menu[i].price > menu[j].price) ||
                (order == 2 && menu[i].price < menu[j].price)) {
                struct MENU temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    printf("Da sap xep xong!\n");
}

// Hàm tìm kiếm tuyến tính theo tên
void searchDish() {
    char key[50];
    printf("\nNhap ten mon an can tim: ");
    getchar();
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(menu[i].name, key) == 0) {
            printf("Tim thay: ID %d | Ten %s | Gia %d\n", menu[i].id, menu[i].name, menu[i].price);
            return;
        }
    }
    printf("Khong tim thay mon an %s\n", key);
}

int main() {
    int choice;
    do {
        printf("\n*****************MENU***************\n");
        printf("1. In ra cac gia tri trong MENU\n");
        printf("2. Them mot phan tu\n");
        printf("3. Sua mot phan tu\n");
        printf("4. Xoa mot phan tu\n");
        printf("5. Sap xep cac phan tu (1: tang dan, 2: giam dan)\n");
        printf("6. Tim kiem phan tu theo ten\n");
        printf("7. Thoat\n");
        printf("Nhap vao lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printMenu(); break;
            case 2: addDish(); break;
            case 3: editDish(); break;
            case 4: deleteDish(); break;
            case 5: {
                int order;
                printf("Nhap lua chon (1: tang dan, 2: giam dan): ");
                scanf("%d", &order);
                sortMenu(order);
                break;
            }
            case 6: searchDish(); break;
            case 7: printf("Da thoat khoi chuong trinh\n"); return 0;
            default: printf("Vui long nhap tu 1 den 7\n"); break;
        }
    } while (1);
}