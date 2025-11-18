#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[100];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0911222333"},
        {4, "Pham Thi D", 19, "0933444555"},
        {5, "Hoang Van E", 23, "0944555666"}
    };

    int studentList = 5;
    int deleteId, indexDelete = -1;

    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);

    for (int i = 0; i < studentList; i++) {
        if (students[i].id == deleteId) {
            indexDelete = i;
            break;
        }
    }

    if (indexDelete == -1) {
        printf("\nKhong tim thay sinh vien co ID %d\n", deleteId);
    } else {
        printf("\nDa tim thay sinh vien co ID %d. Tien hanh xoa\n", deleteId);

        for (int i = indexDelete; i < studentList - 1; i++) {
            students[i] = students[i + 1];
        }

        studentList--;

        for (int i = 0; i < studentList; i++) {
            students[i].id = i + 1;
        }
    }

    printf("\n*********DANH SACH SINH VIEN SAU KHI XOA*********\n");
    for (int i = 0; i < studentList; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}