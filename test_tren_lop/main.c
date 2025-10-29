#include <stdio.h>
#include <stdlib.h>
int main() {
    int choice;
    int counter = 0;
    do {
        printf("*****************MENU******************\n");
        printf("Hay chon mon an cua ban!\n");
        printf("1.Pho bo Kobe\n");
        printf("2.Pho ga VN\n");
        printf("3.Xoi trung thit\n");
        printf("4.Banh mi Pate\n");
        printf("5.Mi tom khong nguoi lai\n");
        printf("6.Thoat\n");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                printf("Ban vua chon pho bo kobe!\n");
                counter++;
                break;
            case 2:
                printf("Ban vua chon pho ga VN!\n");
                counter++;
                break;
            case 3:
                printf("Ban vua chon Xoi trung thit!\n");
                counter++;
                break;
            case 4:
                printf("Ban vua chon banh my pate!\n");
                counter++;
                break;
            case 5:
                printf("Ban vua chon Mi tom khong nguoi lai!\n");
                counter++;
                break;
            case 6:
                printf("cam on khach hang, ban vua chon %d mon an. Xin vui long cho trong giay lat!",counter);
                exit(0);
        }
    }while (choice >= 1 && choice <= 6);

}
