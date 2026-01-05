#include <stdio.h>
void main(){
 int *p;
 p = (int*)0x0804a004;
 *p = 1;
 printf("*p = %d\n", *p);
getchar(); 
return;
}

