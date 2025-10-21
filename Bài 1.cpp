#include <stdio.h>
#include <string.h>

int main(){
	char name[50];
	printf("nhap ten cua ban: ");
	fgets(name, sizeof(name), stdin);
	size_t len = strlen(name);
	if ( len > 0 && name[len - 1] == '\n'){
		name[len - 1] = '\0';
	}
	printf("xin chao %s!\n", name);
	return 0;
}


