#include<stdio.h>
#include<stdlib.h>

int main() {
	int* p = (int*)calloc(5, sizeof(int));
	if (p == NULL) {
		printf("Failed to allocate memory\n");
		return -1;
	}
	*p = 5;
	printf("%d", *p);
	free(p);
	p = NULL;
	free(p);
	return 0;
}