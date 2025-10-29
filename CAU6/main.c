#include<stdio.h>
#include<stdlib.h>

int main(){
    int number1, number2;
    int choice;
    printf("Nhap vao 2 so bat ki: ");
    scanf("%f %f", &number1, &number2);

    do{
        printf("\n************menu****************");
        printf("\n1.Tong 2 so");
        printf("\n2.Hieu 2 so");
        printf("\n3.Tich 2 so");
        printf("\n4.Thuong 2 so");
        printf("\n5.Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Tong 2 so la: %f",number1+number2);
                break;
            case 2:
                printf("Hieu 2 so la: %f",number1-number2);
                break;
            case 3:
                printf("Tich 2 so la: %f",number1*number2);
                break;
            case 4:
                if(number2!=0)
                    printf("Thuong 2 so la: %.2f", number1/number2);
                break;
            case 5:
                exit(0);
                break;
            default:
                printf("Moi ban nhap lai tu 1-5: ");
        }
    }while(1);
}