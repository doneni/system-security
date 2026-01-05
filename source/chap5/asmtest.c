#include <stdio.h> 

void main() {
	__asm__(
		"mov  $0x09, %eax;"
		"test %eax, %eax;"
		"mov  $0x00, %eax;"
		"test %eax, %eax;"
	);

return;
}

