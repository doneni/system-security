#include <stdio.h>

char *format = "%s\n";
char *hello = "Hello World!";

int main( void )
{
    asm("push hello;"
        "push format;"
        "call printf;"
        "pop  %esi;"
        "pop  %esi;"
        );
    return 0;
}
