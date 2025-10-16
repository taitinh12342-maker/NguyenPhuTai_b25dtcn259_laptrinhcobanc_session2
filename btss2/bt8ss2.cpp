#include <stdio.h>
int main (){
	int number = 12345;
	int chucnghin = number / 10000; 
	int nghin = (number/1000) % 10;
	int tram = (number/100) % 10;
	int chuc = (number/10) % 10;
	int donvi = number % 10;
    int result = donvi * 10000 + chuc * 1000 + tram * 100 + nghin * 10 + chucnghin;
	printf("tung chu so la: %d %d %d %d %d\n", chucnghin, nghin, tram, chuc, donvi);
    printf("So dao nguoc la: %d", result);
	
	return 0;
}
