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
    int insertPosition;

    printf("Nhap vi tri can chen (1 - %d): ", studentList + 1);
    scanf("%d", &insertPosition);
    getchar();

    if (insertPosition < 1 || insertPosition > studentList + 1) {
        printf("\nVi tri khong hop le!\n");
        return 0;
    }

    for (int i = studentList; i >= insertPosition; i--) {
        students[i] = students[i - 1];
    }

    int index = insertPosition - 1;

    printf("\n***********NHAP THONG TIN SINH VIEN MOI***********\n");

    printf("Nhap ten: ");
    fgets(students[index].name, sizeof(students[index].name), stdin);
    students[index].name[strcspn(students[index].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &students[index].age);
    while (getchar() != '\n');

    printf("Nhap so dien thoai: ");
    fgets(students[index].phoneNumber, sizeof(students[index].phoneNumber), stdin);
    students[index].phoneNumber[strcspn(students[index].phoneNumber, "\n")] = '\0';

    studentList++;
    for (int i = 0; i < studentList; i++) {
        students[i].id = i + 1;
    }

    printf("\n*********DANH SACH SINH VIEN SAU KHI CHEN**********\n");

    for (int i = 0; i < studentList; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}