#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student student1;

    student1.age = 18;
    snprintf(student1.name, sizeof(student1.name), "Nguyen Duc Dat");
    snprintf(student1.phoneNumber, sizeof(student1.phoneNumber), "0123456789");

    printf("Ten: %s\n", student1.name);
    printf("Tuoi: %d\n", student1.age);
    printf("So dien thoai: %s\n", student1.phoneNumber);

    return 0;
}