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
        {1,"nhat",18,"0123323233"},
        {2,"anh",19,"09122323"},
        {3,"em",20,"03434665566"}
    };

    int id;
	int i;
    printf("Nhap id can sua: ");
    scanf("%d",&id);

    for (i = 0;i < 3;i++)
        if (sv[i].id == id) break;

    if (i == 3) {
        printf("Khong tim thay.\n");
        return 0;
    }

    getchar();
    printf("Name: ");
    fgets(sv[i].name,50,stdin);
    sv[i].name[strcspn(sv[i].name,"\n")] = '\0';

    printf("Age: ");
    scanf("%d",&sv[i].age);

    for (i = 0; i < 3; i++) {
        printf("\nId: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phoneNumber);
    }
}


