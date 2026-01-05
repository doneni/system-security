#include <stdio.h> 

char str1[13] = "Hello World!";
char str2[13];

void main( void )
{
	__asm__(
		"lea str1, %esi;"
		"lea str2, %edi;"
		"mov $13, %ecx;"
		"rep movsb %ds:(%edi), %es:(%esi);"
		"push %eip;"
		"pop %eip;"
);

printf("str2=%s\n",str2);

return;
}
