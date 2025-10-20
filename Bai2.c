#include <stdio.h>

int main () {
	float Celsius;
	float Fahrenheit;
	
	printf("Nhap nhiet do hien tai theo Celsius : ");
	scanf("%f", &Celsius);
	
	Fahrenheit = Celsius * 9/5 + 32;
	printf("Nhiet do sang Fahrenheit la : %.2f", Fahrenheit);
	
	return 0;
}
