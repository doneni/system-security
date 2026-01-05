#include <unistd.h>
int main() { 
execlp("./hello", "hello", NULL);  
return 0;
}
