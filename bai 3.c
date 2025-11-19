#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Nhap ten sinh vien %d: ", i + 1);
        fflush(stdin);
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);

        printf("Nhap so dien thoai: ");
        scanf("%s", sv[i].phoneNumber);

        getchar();
    }

    printf("\n=== Danh sach sinh vien ===\n");
    for(i = 0; i < 5; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

