#include<stdio.h>
int main() {
    int num1, num2;
    printf("Nhap vao so dau tien:");
    scanf("%d",&num1);
    printf("Nhap vao so thu hai:");
    scanf("%d",&num2);
    for ( int i = num1 > num2 ? num1 : num2 ; ; i++) {
        if ( i % num1 == 0 && i % num2 == 0 ) {
            printf("BCNN cua 2 so %d va %d la: %d\n",num1,num2,i);
            break;
        }
    }
}
