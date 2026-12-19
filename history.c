#include "header.h"
void history()
{
    FILE *fptr=NULL;
    char ch;
    int flag=0;
    fptr = fopen("history.txt","r");

    if(fptr == NULL)
    {
        printf("No history available\n");
        return;
    }

    while((ch = fgetc(fptr)) != EOF)
    {
        flag=1;
        putchar(ch);
    }
    if(flag==0)
    {
        printf("No history availble..\n");
    }

    fclose(fptr);
}
