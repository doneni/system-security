#include <stdio.h>

int fibonacci(void);

int main() {
	int i;

	printf(" i | fibonacci\n");
	printf("-------------\n");
	for (i=1; i <=10; i++)
		printf("%2d | %6u\n", i, fibonacci());

	return 0;
}

int fibonacci() {

   static int f=0, pre_f=1;
	int re;

	re = f;
	f += pre_f;
	pre_f = re;

	return re;
} 
