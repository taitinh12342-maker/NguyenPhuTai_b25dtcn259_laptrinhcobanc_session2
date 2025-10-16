#include<stdio.h>
int main(){
int num1,num2;
printf("chieu dai la:");
scanf("%d",&num1);

printf("chieu rong la:");
scanf("%d",&num2);
 if (num1 < num2) {
        printf("Chieu dai phai lon hon chieu rong!\n");
    } else {
        int chuvi = (num1 + num2) * 2;
        int s = num1 * num2;

        printf("Chu vi hinh chu nhat la: %d\n", chuvi);
        printf("Dien tich hinh chu nhat la: %d\n", s);
    }
 
}
