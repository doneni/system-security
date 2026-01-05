#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUFSIZE 64

int func(const char *str); 

int main(int argc, char **argv) {
   static char buf[BUFSIZE];
   static int (*funcptr)(const char *str);

   if (argc < 3)   {
      printf("Usage: %s <buffer> <func's arg>\n", argv[0]);
      exit(-1);
   }

   memset(buf, 0, sizeof(buf));
   funcptr = (int (*)(const char *str))func;
   strncpy(buf, argv[1], strlen(argv[1]));
   (void)(*funcptr)(argv[2]);

   return 0;
}

/* 정상 실행시 호출될 함수 */
int func(const char *str) {
   printf("The received string = %s\n", str);

   return 0;
}

