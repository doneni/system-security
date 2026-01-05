#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char global_char_arr_1[10];
char global_char_arr_2[] = "My";

void main(){
    char local_char_arr_1[10];
	char local_char_arr_2[] = "World!";
   
	strcpy(global_char_arr_1, "Hi");
	strcpy(local_char_arr_1, "Array");

	printf("global_char_arr_1 = %s \n", global_char_arr_1);
	printf("&global_char_arr_1 = 0x%08X \n", &global_char_arr_1);
	printf("global_char_arr_1 = 0x%08X \n", global_char_arr_1);
	printf("&global_char_arr_1[0] = 0x%08X \n", &global_char_arr_1[0]);
	printf("global_char_arr_1[0] = %c \n\n", global_char_arr_1[0]);

	printf("global_char_arr_2 = %s \n", global_char_arr_2);
	printf("&global_char_arr_2 = 0x%08X \n", &global_char_arr_2);
	printf("global_char_arr_2 = 0x%08X \n\n", global_char_arr_2);
	
	printf("local_char_arr_1 = %s \n", &local_char_arr_1);
	printf("&local_char_arr_1 = 0x%08X \n", &local_char_arr_1);
	printf("local_char_arr_1 = 0x%08X \n\n", local_char_arr_1);

	printf("local_char_arr_2 = %s \n", &local_char_arr_2);
	printf("&local_char_arr_2 = 0x%08X \n", &local_char_arr_2);
	printf("local_char_arr_2 = 0x%08X \n\n", local_char_arr_2);
		
	getchar();
	return;
}