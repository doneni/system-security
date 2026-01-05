#include <unistd.h>

int main(){
	char *name[2]={"sh", NULL};
	execve("/bin/sh", name, NULL);
  return 0;
}
