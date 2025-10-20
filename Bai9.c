#include <stdio.h>

int main(){
	unsigned int n;
    float a;
	
	printf("Nhap n : ");
	scanf("%u", &n);
	
    a = (1.0 / ((n - 1) * n)) + (1.0 / (n * (n + 1))) + (1.0 / ((n + 1) * (n - 2)));
	printf("Gia tri cua bieu thuc A la: %.5f", a);
	
	return 0;
}


