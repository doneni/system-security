#include <stdlib.h>
int main() { 
char *args[]={"sh", "-c", "ls -al", 0};
execve("/bin/sh", args, 0);  
return 0;
}
