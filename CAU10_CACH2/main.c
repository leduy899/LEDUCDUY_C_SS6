#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(void) {
    int n, reverseN;
    printf("Nhap vao mot so n:\n");
    scanf("%d", &n);
    if (n == 0) {
        printf("%d",n);
        return 0;
    }else {
        while (n!=0) {
            int tmp = reverseN % 10;
            reverseN = reverseN * 10 + tmp;
            n = n / 10;
        }
        while (reverseN!=0) {
            int tmp = reverseN % 10;
            printf("%d \t",tmp);
            reverseN = reverseN / 10;
        }
        return 0;
    }
}