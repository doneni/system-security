#include <stdio.h>

void main(void)
{
    asm(
		  "mov $1, %eax;"
        "add $2, %eax;"
       );
}
