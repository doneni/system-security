#include <stdio.h> 

int i=0;

void main() {
	__asm__(
	"mov $0x09, %eax;"
	"cmp $0x09, %eax;"
	"mov %eax, i;"
	);
printf("eax=0x%x\n",i);
return;
}

