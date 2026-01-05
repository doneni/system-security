#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
	printf("Before brk(): program break = 0x%x\n", (int)sbrk(0));
	brk((void *)0x0804c000);
	printf("After brk(0x0804c000): program break = 0x%x\n", (int)sbrk(0));
	sbrk(512);
	printf("After  sbrk(512): program break = 0x%x\n", (int)sbrk(0));
	malloc(4);
	printf("After  malloc(4): program break = 0x%x\n", (int)sbrk(0));
	return 0;
}

