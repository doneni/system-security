#include <stdio.h>

int main( void )
{
	char *format = "%s\n";
	char *hello = "Hello World!";

    asm("push %1;"
        "push %0;"
        "call printf;"
        "pop  %%esi;"
        "pop  %%esi;"
        : /* No output */
        :"r"(format), "r"(hello)
        );
    return 0;
}
