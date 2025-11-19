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
    int id, i, index = -1;

    printf("Nhap id sinh vien muon xoa: ");
    scanf("%d", &id);

    for(i = 0; i < currentSize; i++) {
        if(users[i].id == id) {
            index = i;
            break;
        }
    }

    if(index == -1) {
        printf("Khong tim thay sinh vien voi id %d\n", id);
    } else {
        for(i = index; i < currentSize - 1; i++) {
            users[i] = users[i + 1];
        }
        currentSize--;
    }

    printf("\n=== Danh sach sinh vien ===\n");
    for(i = 0; i < currentSize; i++) {
        printf("ID: %d\n", users[i].id);
        printf("Name: %s", users[i].name);
        printf("Age: %d\n", users[i].age);
        printf("Phone Number: %s\n\n", users[i].phoneNumber);
    }

    return 0;
}

