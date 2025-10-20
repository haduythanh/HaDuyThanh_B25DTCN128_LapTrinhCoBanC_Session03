#include <stdio.h>

int main (){
	int stt, age;
	char name[50];
	char phonenumber[50];
	char email[50];
	
	printf("Nhap so thu tu : ");
	scanf("%d", &stt);
	
	fflush(stdin);
	printf("Nhap ho va ten : "); // thay nhap ten Ha Duy Thanh cho chuan do bi loi nha thay:)) hoac thay nhap 12 ki tu
	gets(name);
	
	printf("Nhap tuoi : ");
	scanf("%d", &age);
	
	printf("Nhap so dien thoai: "); // nhap 10 so chuan form nhat
	scanf("%s", phonenumber);
	
	printf("Nhap dia chi email: "); //email nhap 20 ki tu se khong bi loi
	scanf("%s", email);
	
	printf("\n=========================================================================\n");
	printf("--------------------------DANH SACH SINH VIEN----------------------------\n");
	printf("| STT | Ho va ten    | Tuoi | So dien thoai | Email                     |\n");   
	printf("------------------------------------------------------------------------|\n");  
	printf("|  %d  | %s | %d   | %s    | %s     |\n", stt,name,age,phonenumber,email);
	printf("-------------------------------------------------------------------------");
	
	return 0;
}


