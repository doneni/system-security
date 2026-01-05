#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define BUFSIZE 64

int func(const char *str); 

int main(int argc, char **argv) {
   static char buf[BUFSIZE];
   static int (*funcptr)(const char *str);

   memset(buf, 0, sizeof(buf));
   funcptr = (int (*)(const char *str))func;
   printf("BEFORE: funcptr = %p\n", funcptr);

   strncpy(buf, argv[1], strlen(argv[1]));
   printf("AFTER:  funcptr = %p\n\n", funcptr);

   printf("Actual addr(shellcode) = %p\n", argv[2]);

  (void)(*funcptr)(argv[2]);


   return 0;
}

/* 정상 실행시 호출될 함수 */
int func(const char *str) {
    printf("The received string = %s\n", str);
    return 0;
}

