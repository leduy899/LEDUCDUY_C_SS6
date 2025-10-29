#include<stdio.h>
int main() {
    int num1, num2;
    printf("Nhap vao so dau tien:");
    scanf("%d",&num1);
    printf("Nhap vao so thu hai:");
    scanf("%d",&num2);
    if (num1==0 || num2 == 0) {
        printf("UCLN la %d",num1+num2);
    }
    while (num1!=num2) {
        if (num1>num2) {
            num1-=num2;
        }else
            num2-=num1;
    }
    printf("UCLN cua 2 so la: %d",num1);
}
