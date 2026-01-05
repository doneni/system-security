#include <stdio.h>

void main() {
	printf("EGG addr: %p\n", getenv("EGG"));
	printf("%s\n", getenv("EGG"));
	return;
}
