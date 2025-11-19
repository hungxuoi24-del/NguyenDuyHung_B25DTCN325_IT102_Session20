#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student users[50];
    int i;

    for(i = 0; i < 5; i++) {
        users[i].id = i + 1;

        printf("Nhap ten sinh vien %d: ", users[i].id);
        fflush(stdin);
        fgets(users[i].name, sizeof(users[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &users[i].age);

        printf("Nhap so dien thoai: ");
        scanf("%s", users[i].phoneNumber);

        getchar();
    }

    printf("\n=== Danh sach sinh vien ===\n");
    for(i = 0; i < 5; i++) {
        printf("ID: %d\n", users[i].id);
        printf("Name: %s", users[i].name);
        printf("Age: %d\n", users[i].age);
        printf("Phone Number: %s\n\n", users[i].phoneNumber);
    }

    return 0;
}

