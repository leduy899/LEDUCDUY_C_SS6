#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int a,b,c,choice;
    int flag = 0;//false
    do{//char
        printf("1.Nhap 3 so nguyen\n");
        printf("2.Tinh tong 3 so nguyen\n");
        printf("3.Tinh tb cong 3 so\n");
        printf("4. In ra so nho nhat trong 3 so\n");
        printf("5. In ra so lon nhat trong 3 so\n");
        printf("6. Ket thuc chuong trinh!\n");
        printf("-------------------------------\n");
        printf("-----Moi lua chon chuc nang-----\n");
        scanf("%d",&choice);
        switch(choice){
            case 1: {
                printf("Nhap vao so a:");
                scanf("%d",&a);
                printf("Nhap vao so b:");
                scanf("%d",&b);
                printf("Nhap vao so c:");
                scanf("%d",&c);
                flag = 1;//true
                printf(" 3 so nguyen ban vua nhap la %d %d %d\n", a,b,c);
                break;
            }
            case 2: {
                if ( flag == 0) {
                    printf("Xin hay nhap vao 3 so truoc:\n");
                }else {
                    int sum = a+ b +c;
                    printf("Tong ba chu so la: %d\n", sum);
                }
                break;
            }
            case 3: {
                if (flag ==0) {
                    printf("Xin hay nhap vao 3 so truoc!\n");
                }else {
                    float average = (a+b+c)/3;
                    printf("Trung binh cong cua 3 so a,b,c la:%.1f\n",average);
                }
                break;
            }
            case 4: {
                if (flag == 0) {
                    printf("Xin hay nhap vao 3 so truoc!\n");
                }else {
                    int min = a;
                    if ( min > b ) {
                        min = b;
                    }
                    if (min > c ) {
                        min = c;
                    }
                    printf("So nho nhat trong 3 so la :%d\n",min);
                }
                break;
            }
            case 5: {
                if (flag == 0) {
                    printf("Xin hay nhap 3 so nguyen truoc!\n");
                }else {
                    int max = a;
                    if (max < b) {
                        max = b;
                    }
                    if (max < c ) {
                        max = c;
                    }
                    printf("So lon nhat trong 3 so la: %d\n",max);
                }
                break;
            }
            case 6: {
                printf("Tam biet ban! Goodbye");
                break;
            }
        }
    }while (choice >= 1  && choice <= 6 );
        return 0;
}