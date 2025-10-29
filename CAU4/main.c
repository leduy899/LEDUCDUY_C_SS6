#include<stdio.h>

int main(){
    int number, i;

    do{
        printf("Nhap 1 so nguyen tu 1-10: ");
        scanf("%d",&number);

        if(number<1||number>10){
            printf("Khong phai tu 1-10 vui long nhap lai!");
        }
    }
    while(number<1||number>10);
    printf("-------Bang cua chuong cua %d--------\n",number);
    for (i=1; i<=10; i++){
        printf("%d x %d =%d\n", number, i, number*i);
    }
}