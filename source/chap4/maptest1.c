#include <stdio.h>
#include <stdlib.h>

int global_num_1;
int global_num_2=100;

void main(){
	int local_num_1;
	int local_num_2=200;
	static int static_num_1;
	static int static_num_2=300;
	
	printf("global_num_1 = %0d \n", global_num_1);
	printf("&global_num_1 = 0x%08X \n\n", &global_num_1);

	printf("global_num_2 = %0d \n", global_num_2);
	printf("&global_num_2 = 0x%08X \n\n", &global_num_2);

	printf("local_num_1 = %0d \n", local_num_1);
	printf("&local_num_1 = 0x%08X \n\n", &local_num_1);

	printf("local_num_2 = %0d \n", local_num_2);
	printf("&local_num_2 = 0x%08X \n\n", &local_num_2);

	printf("static_num_1 = %d \n", static_num_1);
	printf("&static_num_1 = 0x%08X \n\n", &static_num_1);

	printf("static_num_2 = %d \n", static_num_2);
	printf("&static_num_2 = 0x%08X \n\n", &static_num_2);

	getchar();
	return;
}