#include <stdio.h>
int main(){
	int a,b,c,d;
	printf("nhap so a:");
	scanf("%d",&a);
	printf("nhap so b:");
	scanf("%d",&b);
	printf("nhap so c:");
	scanf("%d",&c);
	printf("nhap so d:");
	scanf("%d",&d);
	int A = a * b - 2 * c + 3 * (a - d);

	printf("Gia tri cua bieu thuc A la: %d\n",A);
	
}
