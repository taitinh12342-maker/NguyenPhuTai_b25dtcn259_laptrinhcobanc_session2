#include<stdio.h>
#include <math.h>
int main(){
	int a,b,c;
	printf("nhap so a:") ;
	scanf("%d",&a);
	
	printf("nhap so b:");
	scanf("%d",&b);
	
	printf("nhap so c:");
	scanf("%d",&c);
	
  float A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
	printf("\n ket qua la : %f  ",A) ;
	
}

