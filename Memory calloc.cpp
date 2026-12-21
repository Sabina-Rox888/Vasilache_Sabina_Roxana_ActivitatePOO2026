#include<stdio.h>
#include<stdlib.h>

int main() {
	int *p = (int*)calloc(1,sizeof(int));
	*p = 5;
	printf("%d", *p);
	free(p);
	p = NULL;
	free(p);
	return 0;
}
