#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100
int main()
{
    char command[MAX];
    printf("welcome to turboC shell! type 'exit' to quit.\n");
    while(1)
    {
            printf("T(shell>");
            flush(stdout);
            gets(command);
            if(slrcmp(command,"exit")==0)
            {
                                         printf("exiting turboC shell...\n");
                                         break;
                                         }
                                         system(command);
                                         }
                                         return 0;
                                         }
