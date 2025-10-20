#include <stdio.h>

int main (){
	float toan, van, anh;
	int tongdiem;
	float trungbinh;
	
	printf("Nhap diem toan: ");
	scanf("%f", &toan);
	printf("Nhap diem van: ");
	scanf("%f", &van);
	printf("Nhap diem anh: ");
	scanf("%f", &anh);
	
	tongdiem = toan + van + anh;
	trungbinh = (toan + van + anh)/3;
	
	printf("======================================\n");
	printf("Tong diem 3 mon la : %d\n", tongdiem);
	printf("Tong diem trung binh 3 mon la : %.2f", trungbinh);
	
	return 0;
} 
