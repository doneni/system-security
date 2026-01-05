#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *global_char_ptr_1;
char *global_char_ptr_2 = "My";

void main(){
	char *local_char_ptr_1;
	char *local_char_ptr_2 = "World!";

	global_char_ptr_1=(char *)malloc(sizeof(char));
	strcpy(global_char_ptr_1, "Hi");

	local_char_ptr_1=(char *)malloc(sizeof(char));
	strcpy(local_char_ptr_1, "Pointer");
    
	printf("global_char_ptr_1 = %s \n", global_char_ptr_1);
	printf("&global_char_ptr_1 = 0x%08X \n", &global_char_ptr_1);
	printf("global_char_ptr_1 = 0x%08X \n", global_char_ptr_1);
	printf("&(*global_char_ptr_1) = 0x%08X \n", &(*global_char_ptr_1));
	printf("*global_char_ptr_1 = %c \n\n", *global_char_ptr_1);

	printf("global_char_ptr_2 = %s \n", global_char_ptr_2);
	printf("&global_char_ptr_2 = 0x%08X \n", &global_char_ptr_2);
	printf("global_char_ptr_2 = 0x%08X \n\n", global_char_ptr_2);

	printf("local_char_ptr_1 = %s \n", local_char_ptr_1);
	printf("&local_char_ptr_1 = 0x%08X \n", &local_char_ptr_1);
	printf("local_char_ptr_1 = 0x%08X \n\n", local_char_ptr_1);
	
	printf("local_char_ptr_2 = %s \n", local_char_ptr_2);
	printf("&local_char_ptr_2 = 0x%08X \n", &local_char_ptr_2);
	printf("local_char_ptr_2 = 0x%08X \n\n", local_char_ptr_2);
	
	getchar();
	return;
}