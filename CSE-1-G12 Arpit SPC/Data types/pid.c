#include <stdio.h>
#include <unistd.h>
int main()
{
   // printf("Parent id is %d\n",getpid());
    //printf("Process id is %d\n",getpid());
    fork();
    printf("hello: %d\n",getpid());
    
}