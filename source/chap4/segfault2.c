#include <stdio.h>
#include <stdlib.h>
void main(){
 int *p;
 p = (int *)malloc(sizeof(int));
 *p = 1;
 printf("*p = %d\n", *p);
 getchar();
 free(p);
 return;
}
