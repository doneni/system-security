#include <stdio.h> 

int a=0;
int i=0;

void main( void )
{
	__asm__(
		"movl $200, a;"
		"lea a, %eax;"
		"movl %eax, i;"
	);

printf("eax=0x%08x\n",i);
printf("a=%d\n",a);

return;
}
