#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50] = {
        {1,"Tran A",20,"0123456789"},
        {2,"Tran B",21,"0987654321"},
        {3,"Tran C",22,"0909090909"},
        {4,"Tran D",23,"0911222333"},
        {5,"Tran E",24,"0333444555"}
    };

    int n = 5, id, i, found = -1;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d",&id);

    for(i=0;i<n;i++)
        if(sv[i].id==id){ found=i;
		break;
	}

    if(found==-1){
        printf("Khong ton tai sinh vien.\n");
        return 0;
    }

    for(i=found;i<n-1;i++)
        sv[i]=sv[i+1];
    n--;

    printf("\nDanh sach sinh vien sau khi xoa:\n");
    for(i=0;i<n;i++){
        printf("\mSv: %d\n",sv[i].id);
        printf("name: %s\n",sv[i].name);
        printf("age: %d\n",sv[i].age);
        printf("phone: %s\n",sv[i].phoneNumber);
    }

    return 0;
}

