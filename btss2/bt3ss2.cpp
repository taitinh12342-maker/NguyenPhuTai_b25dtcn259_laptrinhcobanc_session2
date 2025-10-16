	#include<stdio.h>
int main(){
	int number1,number2 ;
	printf("so thu nhat:");
	scanf("%d",&number1);
	
	printf("so thu hai:");
	scanf("%d",&number2);
	
	int tong =number1 + number2;
	printf("tong cua 2 gia tri la %d",tong);
	int hieu=number1-number2;
	printf("\n hieu cua 2 so la %d",hieu);
	int tich=number1*number2;
	printf("\n tich cua hai so la %d",tich);
	int thuong=number1/number2;
	printf("\n thuong cua hai so la %d",thuong);
}
