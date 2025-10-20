#include <stdio.h>

int main() {
    int a, s;

    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &a);

    s = a % 10 + (a / 10) % 10 + (a / 100) % 10 + (a / 1000) % 10;


    printf("Tong cac chu so la: %d\n", s);

    return 0;
}

