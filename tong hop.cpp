#include <stdio.h>
#include <math.h>
int main() {
    int a, b;
    double S;
    printf("Nhap a = ");
    if (scanf("%d", &a) != 1) {
        printf("Loi: Dau vao khong hop le. Vui long nhap so nguyen.\n");
        return 1;
    }
    printf("Nhap b = ");
    if (scanf("%d", &b) != 1) {
        printf("Loi: Dau vao khong hop le. Vui long nhap so nguyen.\n");
        return 1;
    }
    if (a > 0 && b > 0) {
    double phan_1 = sqrt((double)a*a + (double)b*b) / (double)(a + b);
    double phan_2 = (sqrt((double)a) + sqrt((double)b)) / (double)(a * b);
    S = phan_1 + phan_2;
        printf("S = %.2f\n", S);
    } else {
        printf("Loi: a va b phai la so nguyen duong (lon hon 0).\n");
    }
    return 0;
	}

