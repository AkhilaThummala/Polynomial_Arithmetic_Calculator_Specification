#include "header.h"

int power(int base,int exponent)
{
     int result=1;
     while(exponent>0)
     {
         result = result*base;
         exponent--;
     }
     return result;
}

double evalPoly(SLL *p,double x)
{
    SLL *temp=p;
    int sum=0;
    while(temp!=NULL)
    {
       sum += ((temp->coeff)*power(x,temp->exp));
       temp=temp->next;
    }
    return sum;
}


