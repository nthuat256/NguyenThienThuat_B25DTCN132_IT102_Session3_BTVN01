#include <stdio.h>
int main() {
	int n ;
	printf("nhap gia tri n: ");
	scanf("%d",&n);
	double A = (1.0 / ((n - 1) * n)) + (1.0 / (n * (n + 1))) + (1.0 / ((n + 1) * (n + 2)));
	printf("Gia tri bieu thuc A = %f\n", A);
	return 0;
}
