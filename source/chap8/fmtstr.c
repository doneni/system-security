#include <stdio.h>
#include <string.h>
#include "dumpcode.h"

void main(int argc , char *argv[]){
	int i =0;
	char buffer[64]; 
	strcpy(buffer,argv[1]);
	printf(buffer);
	printf("\n");
  	dumpcode((char *)buffer, 96);
	return;
}

