#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student users[50] = {
        {1, "Nguyen A\n", 19, "0123456789"},
        {2, "Tran B\n", 20, "0987654321"},
        {3, "Le C\n", 21, "0111111111"},
        {4, "Pham D\n", 18, "0222222222"},
        {5, "Hoang E\n", 22, "0333333333"}
    };

    int id, i, found = 0;

    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &id);
    getchar();

    for(i = 0; i < 5; i++) {
        if(users[i].id == id) {
            found = 1;

            printf("Nhap ten moi: ");
            fgets(users[i].name, sizeof(users[i].name), stdin);

            printf("Nhap tuoi moi: ");
            scanf("%d", &users[i].age);
            getchar();

            break;
        }
    }

    if(!found) {
        printf("Khong tim thay sinh vien voi id %d\n", id);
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

