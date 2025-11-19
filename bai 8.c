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

    int currentSize = 5;
    int pos, i;

    printf("Nhap vi tri muon chen (0 - %d): ", currentSize);
    scanf("%d", &pos);
    getchar();

    if(pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    for(i = currentSize; i > pos; i--) {
        users[i] = users[i - 1];
    }

    users[pos].id = currentSize + 1;

    printf("Nhap ten sinh vien: ");
    fgets(users[pos].name, sizeof(users[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &users[pos].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", users[pos].phoneNumber);

    currentSize++;

    printf("\n=== Danh sach sinh vien ===\n");
    for(i = 0; i < currentSize; i++) {
        printf("ID: %d\n", users[i].id);
        printf("Name: %s", users[i].name);
        printf("Age: %d\n", users[i].age);
        printf("Phone Number: %s\n\n", users[i].phoneNumber);
    }

    return 0;
}

