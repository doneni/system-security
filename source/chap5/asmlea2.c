#include <stdio.h> 

char str1[] = "Hello World!";
int i=0;

void main( void )
{
	__asm__(
		"lea str1, %eax;"
		"movl %eax, i;"
);

printf("eax=0x%08x\n",i);
printf("str1=%s\n",(char*)i);
printf("&str1=0x%08x\n",(int)&str1);

return;
}
