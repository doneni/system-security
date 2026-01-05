#include <stdio.h> 

short w  = 0x1234;
int   dw = 0x12345678;
char str[] = "abcde";
int arr[5] ={1,2,3,4,5};

void main(void)
{
	short lw   = w;
	int   ldw  = dw;
	char *lstr = str;
   int *larr = arr;

	return;
}

