#include <stdio.h>
int main(){
	int n;
	int a,b,c,d;
	printf("nhap so nguyen co 4 chu so: ");
	scanf("%d",&n);
	int result = 0;
    int temp = n;
    while (n > 0) {
        int chuSo = n % 10;
        result = result * 10 + chuSo;
        n /= 10;
    }
    printf("So dao nguoc: %d\n", result);
    return 0;
}
