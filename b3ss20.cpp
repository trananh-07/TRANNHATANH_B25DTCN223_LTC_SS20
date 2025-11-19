#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("SV %d\n", i+1);
        printf("Name: ");
        getchar();
        fgets(sv[i].name, 50, stdin);

        printf("Age: ");
        scanf("%d", &sv[i].age);

        printf("Phone: ");
        getchar();
        fgets(sv[i].phoneNumber, 20, stdin);
    }

    for (i = 0; i < 5; i++) {
        printf("\nSV %d: %sAge: %d\nPhone: %s",i+1, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }
}

