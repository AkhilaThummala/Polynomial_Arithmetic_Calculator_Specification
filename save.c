#include "header.h"
void savePoly(FILE *fp, SLL *head)
{
    SLL *temp=head;
    int first=1,t;

   while(temp!=NULL)
    {
        t=temp->coeff;

        if(t==0)
        {
            temp=temp->next;
            continue;
        }

        if(t<0)
        {

            if(first==1)
            {
                 fprintf(fp,"-");
            }
            else
            {
                 fprintf(fp,"+");
            }
            t=-t;
        }
        else if(!first)
            fprintf(fp," + ");

        if(t!= 1 || temp->exp==0)
            fprintf(fp, "%d", t);

        if(temp->exp==1)
            fprintf(fp, "x");
        else if(temp->exp > 1)
            fprintf(fp, "x^%d", temp->exp);

        first = 0;
        temp = temp->next;
    }



    if(first)
        fprintf(fp, "0");
}

void save(char *operation, SLL *p1, SLL *p2, SLL *result)
{
    FILE *fptr;

    fptr = fopen("history.txt", "a");

    if(fptr == NULL)
    {
        printf("Failed to open file\n");
        return;
    }

    fprintf(fptr, "\n%s\n", operation);

    fprintf(fptr, "P1(x) = ");
    savePoly(fptr, p1);

    fprintf(fptr, "\nP2(x) = ");
    savePoly(fptr, p2);

    fprintf(fptr, "\nResult = ");
    savePoly(fptr, result);

    fprintf(fptr, "\n-------------------------\n");

    fclose(fptr);

    printf("History saved successfully\n");
}

void saveEvaluation(SLL *p, int x, int result)
{
    FILE *fptr;

    fptr = fopen("history.txt","a");

    if(fptr==NULL)
    {
        printf("Failed to open file\n");
        return;
    }

    fprintf(fptr,"\nPolynomial Evaluation\n");

    fprintf(fptr,"Polynomial = ");
    savePoly(fptr,p);

    fprintf(fptr,"\nx = %d",x);
    fprintf(fptr,"\nResult = %d\n",result);

    fprintf(fptr,"-------------------------\n");

    fclose(fptr);
}
