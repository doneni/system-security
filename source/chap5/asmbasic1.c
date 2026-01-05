#include <stdio.h>

void main(void)
{
    __asm__("mov $1, %eax;"
      	   "add $2, %eax;"
       );
}
