#include <stdio.h>

char *msgEqual = "eax와 ecx는 같습니다.";
char *msgBigger = "eax가 ecx보다 큽니다.";
char *msgSmaller = "eax가 ecx보다 작습니다.";
char *prt;

int main( void )
{
   asm("mov $100, %eax;"
       "mov $250, %ecx;"
       "add %eax, %ecx;"
       "mov $300, %eax;"
       "cmp %ecx, %eax;"
       "je equal;"
       "jg bigger;"
       "jl smaller;"
       "equal:;"
              "mov  msgEqual, %esi;"
              "mov  %esi, prt;"
              "jmp  over;"
       "bigger:;"
              "mov  msgBigger, %esi;"
              "mov  %esi, prt;"
              "jmp  over;"
       "smaller:;"
              "mov  msgSmaller, %esi;"
              "mov  %esi, prt;"
       "over:;"
       );

    printf("%s\n",prt);
    return 0;
}
