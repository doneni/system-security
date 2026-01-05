#include <stdio.h>

int main(void)
{
	asm(
		".section .rodata;"
      	".LC0:.string \"%s\\n\";"
			".LC1:.string \"Hello World!\";"
		".section .text;"
			"mov $.LC1, %esi;"
      	"push %esi;"
      	"mov $.LC0, %esi;"
      	"push %esi;"
      	"call printf;"
      	"pop  %esi;"
      	"pop  %esi;"
        );
    return 0;
}
