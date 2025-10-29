#include <stdio.h>

int main(void) {
    int firstNum,secondNum;
    printf("Nhap vao so a:");
    scanf("%d",&firstNum);
    printf("Nhap vao so b:");
    scanf("%d",&secondNum);
    for (int i = (firstNum < secondNum ? firstNum : secondNum);i > 0;i--) {
        if (firstNum % i == 0 && secondNum % i == 0) {
            printf("UCLN = %d\n",i);
            break;
        }
    }
    return 0;
}