#include <stdio.h>

int main(){
	int a;
	int nghin;
	int tram;
	int chuc;
	int donvi;
	
	
	printf("Nhap so nguyen co 4 chu so: ");
	scanf("%d", &a);
	
    nghin = a % 10;
	tram = (a / 10) % 10;
	chuc = (a / 100) % 10; 
	donvi = (a / 1000) % 10;

	printf("So nghich dao la: %d%d%d%d", nghin, tram, chuc, donvi);
	
	return 0;
} 
