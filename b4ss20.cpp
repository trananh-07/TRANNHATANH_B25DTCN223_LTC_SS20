#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50];
    int i;

    for (i = 0; i < 5; i++) {
        sv[i].id = i + 1;

        printf("Sinh vien %d\n", i + 1);

        printf("Name: ");
        getchar();
        fgets(sv[i].name, 50, stdin);

        printf("Age: ");
        scanf("%d", &sv[i].age);

        printf("Phone: ");
        getchar();
        fgets(sv[i].phoneNumber, 20, stdin);
    }

    printf("\nDanh sach sinh vien:\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s", sv[i].phoneNumber);
    }

    return 0;
}

