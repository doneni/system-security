#include <stdio.h>
void main(){
 int *p;
 p = (int*)0x08049004;
 *p = 1;
 printf("*p = %d\n", *p);
 return;
}

