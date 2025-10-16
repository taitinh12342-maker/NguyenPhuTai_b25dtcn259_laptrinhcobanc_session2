#include<stdio.h>
#include <math.h>
int main(){
	int  a,b,c;
	printf("nhap so a:");
	scanf("%d",&a) ;
	
	printf("nhap so b:") ;
	scanf("%d",&b) ;
	printf("nhap so c:");
	scanf("%d",&c);
	
	float S = (sqrt(pow(a, 2) + pow(b, 3)) / c + 1) + ((a * b)/c) - (sqrt(abs(a - b )+ pow(c, 2)));
	printf ("ket qua cua bieu thuc S la :%f",S) ;
}

