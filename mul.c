#include "header.h"
SLL *p3=NULL;
SLL *mulPoly(SLL *p1,SLL *p2)
{
    SLL *temp1=NULL,*temp2=NULL;
    temp1=p1;
    temp2=p2;
    int mulcoeff,mulexp;
    while(temp1!=NULL)
    {
          temp2=p2;
          while(temp2!=NULL)
          {
               mulcoeff=(temp1->coeff) * (temp2->coeff);
               mulexp=(temp1->exp) + (temp2->exp);
               p3=insertTerm(p3,mulcoeff,mulexp);
               temp2=temp2->next;
          }
          temp1=temp1->next;
    }
    return p3;
}

