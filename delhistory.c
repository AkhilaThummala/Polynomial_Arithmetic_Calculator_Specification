#include "header.h"

void delhistory()
{
    FILE *fp=NULL;
    fp=fopen("history.txt","w");
    fclose(fp);
}

