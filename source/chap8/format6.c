#include <stdio.h>

void main(){
int a=0;
char buf[8]="\x3C\xF3\xFF\xBF%n\n";
printf(buf);
return;
}
