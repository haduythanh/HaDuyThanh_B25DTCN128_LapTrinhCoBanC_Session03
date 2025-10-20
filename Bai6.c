#include <stdio.h>

int main (){
	float a, h, s;
	
	printf("Nhap do dai canh day: ");
	scanf("%f", &a);
	
	printf("Nhap do dai chieu cao: ");
	scanf("%f", &h);
	
	s = 0.5 * a * h;
    printf("\n================================\n");
	printf("Dien tich tam giac la: %.2f", s);
	
	return 0;
}
