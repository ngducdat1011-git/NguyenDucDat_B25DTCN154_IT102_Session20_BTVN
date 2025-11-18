#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student student1;

    printf("Nhap vao ten cua ban: ");
    fgets(student1.name, sizeof(student1.name), stdin);
    student1.name[strcspn(student1.name, "\n")] = '\0';

    printf("Nhap vao tuoi cua ban: ");
    scanf("%d", &student1.age);
    getchar();

    printf("Nhap vao so dien thoai cua ban: ");
    fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);
    student1.phoneNumber[strcspn(student1.phoneNumber, "\n")] = '\0';

    printf("Ten: %s\n", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("So dien thoai: %s\n", student1.phoneNumber);

    return 0;
}