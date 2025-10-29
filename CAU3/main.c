#include<stdio.h>

int main(){
	int N, i, sum = 0;

	do{
		printf("Nhap vao 1 so nguyen duong N: ");
		scanf("%d",&N);
		if(N < 0){
			printf("Vui long nhap lai so nguyen duong!");
		}
	}while(N<=0);

	for (i=1; i<=N; i++){
		sum +=i;
	}printf("Tong cac so tu 1 den %d la:%d", N, sum);
}