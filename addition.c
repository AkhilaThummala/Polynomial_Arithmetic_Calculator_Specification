#include "header.h"
SLL *additionPoly(SLL *p1,SLL *p2)
{

    SLL *temp1=NULL;
    SLL *temp2=NULL;
    temp1=p1;
    temp2=p2;
    SLL *p3=NULL;
//    SLL *t;
    int c;
    while(temp1!=NULL && temp2!=NULL)
    {

         if(temp1->exp == temp2->exp)
         {
              c=temp1->coeff + temp2->coeff;
              p3 = insertTerm(p3,c,temp1->exp);
               temp1=temp1->next;
               temp2=temp2->next;
         }
	 else if(temp1->exp > temp2->exp)
         {
              p3 = insertTerm(p3,temp1->coeff,temp1->exp);
              temp1=temp1->next;
         }
         else
         {
               p3 = insertTerm(p3,temp2->coeff,temp2->exp);
              temp2=temp2->next;
         }

    }
    while(temp1!=NULL)
    {
         p3 = insertTerm(p3,temp1->coeff,temp1->exp);
	 temp1=temp1->next;
    }
    while(temp2!=NULL)
    {
         p3 = insertTerm(p3,temp2->coeff,temp2->exp);
         temp2=temp2->next;
    }
    return p3;
}
