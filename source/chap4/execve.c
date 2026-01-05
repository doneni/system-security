#include <unistd.h>
int main() { 
char *args[]={"hello", NULL};
execve("/home/csec/source/chap4/hello", args, NULL);  
return 0;
}
