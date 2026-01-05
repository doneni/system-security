#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {     
	char buffer[8];
	strcpy(buffer, argv[1]);
	printf("%s\n", buffer);

   printf("Actual addr(shellcode) = %p\n", argv[2]);

	return 0;
}
