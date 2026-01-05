#include <unistd.h>

int main(){
	char *name[2]={"/bin/sh", NULL};
	execve("/bin/sh", name, NULL);
  return 0;
}
