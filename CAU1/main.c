#include <stdio.h>

int main(void) {
    int i,n,sum = 0;
    printf("Nhap vao mot so nguyen duong n:");
    scanf("%d",&n);
    for ( i = 0; i <= n; i++) {
        sum += i;
    }
    printf("Tong cua cac so tu 1 den n la: %d",sum);
    return 0;
}