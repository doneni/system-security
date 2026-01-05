#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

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

   printf("Exploit1: Actual addr(shellcode) = %p\n", argv[2]);
   printf("Exploit2: Actual addr(buf) = %p\n", buf);
   printf("Heap RTL: Actual addr(system())= %p\n\n", system); 

   funcptr = (int (*)(const char *str))func;
   printf("BEFORE: funcptr = %p\n", funcptr);

   strncpy(buf, argv[1], strlen(argv[1]));
   printf("AFTER:  funcptr = %p\n\n", funcptr);

  (void)(*funcptr)(argv[2]);

   return 0;
}

/* This is what funcptr should/would point to if we didn't overflow it */
int func(const char *str) {
   printf("Hi, I'm a good function.\n");
   printf("The following string has passed: %s\n", str);

   return 0;
}

