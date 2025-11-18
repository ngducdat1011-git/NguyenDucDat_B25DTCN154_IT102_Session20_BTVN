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
    int searchId;
    int foundIndex = -1;

    printf("Nhap ID sinh vien muon sua: ");
    scanf("%d", &searchId);
    while (getchar() != '\n');

    for (int i = 0; i < studentList; i++) {
        if (students[i].id == searchId) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("\nKhong tim thay sinh vien co ID %d\n", searchId);
    } else {
        printf("\nDa tim thay sinh vien co ID %d\n", searchId);

        printf("Nhap ten moi: ");
        fgets(students[foundIndex].name, sizeof(students[foundIndex].name), stdin);
        students[foundIndex].name[strcspn(students[foundIndex].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[foundIndex].age);
        getchar();
    }

    for (int i = 0; i < studentList; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}