#include <stdio.h>
#include <math.h>

int main (){
	unsigned int a, b;
	float s;
	
	printf("Nhap so a: ");
	scanf("%u", &a);
	
	printf("Nhap so b: ");
	scanf("%u", &b);
	
	s = (sqrt(a + sqrt(b + 1))) + (sqrt(b + sqrt(pow(a, 2) + pow(b, 2))));
	printf("Gia tri cua bieu thuc S : %.2f", s);
	
	return 0;
}
