#include <stdio.h>

int add(int a, int b);

void main() {
   int c;
   c=add(1, 2);

   getchar();

   return;
}

int add(int a, int b){
   char buf[10];
   a=a+b;
   return a;
}

