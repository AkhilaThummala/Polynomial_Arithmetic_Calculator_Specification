#include "header.h"

SLL *subPoly(SLL *p1,SLL *p2)
{
    SLL *temp1=NULL,*temp2=NULL,*p3=NULL;
    temp1=p1;
    temp2=p2;
    int sub,neg;
    while(temp1!=NULL && temp2!=NULL)
    {
          if(temp1->exp == temp2->exp)
          {
               sub=temp1->coeff - temp2->coeff;
               p3=insertTerm(p3,sub,temp1->exp);
               temp1= temp1->next;
               temp2= temp2->next;
          }
          else if(temp1->exp > temp2->exp)
          {
               p3=insertTerm(p3,temp1->coeff,temp1->exp);
               temp1= temp1->next;
          }
          else
          {
               neg= -(temp2->coeff);
               p3=insertTerm(p3,neg,temp2->exp);
               temp2= temp2->next;
          }
    }
    while(temp1!=NULL)
    {
          p3=insertTerm(p3,temp1->coeff,temp1->exp);
          temp1= temp1->next;
    }
    while(temp2!=NULL)
    {
        neg= -(temp2->coeff);
        p3=insertTerm(p3,neg,temp2->exp);
        temp2= temp2->next;
    }
    return p3;
}

