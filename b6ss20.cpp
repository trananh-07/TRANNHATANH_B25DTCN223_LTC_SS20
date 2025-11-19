#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main(){
    struct Student sv[50] = {
        {1,"Nguyen xnxxxA",20,"0123456789"},
        {2,"Tran fhhdhscnB",21,"0987654321"},
        {3,"Le dkjfhjkdlC",22,"0909090909"},
        {4,"Pham fjhjklD",23,"0911222333"},
        {5,"Do lkdjdklE",24,"0333444555"}
    };

    int n = 5;

    printf("Nhap thong tin sinh vien moi:\n");
    sv[n].id = n + 1;

    getchar();
    printf("Name: ");
    fgets(sv[n].name,50,stdin);
    sv[n].name[strcspn(sv[n].name,"\n")] = '\0';

    printf("Age: ");
    scanf("%d",&sv[n].age);
    getchar();

    printf("Phone: ");
    fgets(sv[n].phoneNumber,20,stdin);
    sv[n].phoneNumber[strcspn(sv[n].phoneNumber,"\n")] = '\0';

    n++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("\nId: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

