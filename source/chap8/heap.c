#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUFSIZE 16
#define OVERSIZE 8 /* overflow buf2 by OVERSIZE bytes */

int main()
{
   u_long diff;
   char *buf1 = (char *)malloc(BUFSIZE);
	char *buf2 = (char *)malloc(BUFSIZE);

   diff = (u_long)buf2 - (u_long)buf1;
   printf("buf1 = %p, buf2 = %p, diff = 0x%lx bytes\n", buf1, buf2, diff);

   memset(buf2, 'B', BUFSIZE-1), buf2[BUFSIZE-1] = '\0';
   printf("BEFORE Overflow: buf2 = %s\n", buf2);

   memset(buf1, 'A', (u_int)(diff + OVERSIZE));
   printf("AFTER Overflow:  buf2 = %s\n", buf2);

   return 0;
} 

