#include <stdio.h>
int main(){
	int a,b;
	float c;
	printf("nhap so a:");
	scanf("%d",&a);
	printf("nhap so b:");
	scanf("%d",&b);
	printf("nhap so c:");
	scanf("%f",&c);
	float tongfloat=a+b+c;
	int tongint=a+b+(int)c;
	
	printf("Tong cua 3 so (kieu float) la: %.2f\n",tongfloat);
	printf("\n Tong cua 3 so (kieu int)la :%d", tongint);

	
}
