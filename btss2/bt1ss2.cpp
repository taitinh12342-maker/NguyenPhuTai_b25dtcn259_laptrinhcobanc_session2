#include <stdio.h >
int main () {
	short s=10;  // short: so nguyen nho
	int  i=123; // int :so nguyen thong thuong
	long l=4321; // long : so nguyen lon hon int
	long long ll= 9999999999; // long long: so ngguyen rat lon
	 unsigned short us = 60000; //  unsigned short us: so nguyen khong dau nho
	unsigned int ui=4567828U; //unsigned int: so nguyen khong dau thong thuong
	unsigned long ul=9999999999999UL; //unsigned long:so nguyen lon khong dau
	unsigned long long ull=526781902983765429ULL; //unsigned long long:so nguyen khong dau rat lon
	char c='A';//char:ki tu don le 
	printf("short s = %hd\n", s);
    printf("int i = %d\n", i);
	printf("long l = %ld\n", l);
    printf("long long ll = %lld\n", ll);
    printf("unsigned short us = %hu\n", us);
    printf("unsigned int ui = %u\n", ui);
    printf("unsigned long ul = %lu\n", ul);
    printf("unsigned long long ull = %llu\n", ull);
    printf("char c = %c\n", c);

}
