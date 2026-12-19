#include"header.h"
#include<math.h>
void displayPolynomial(SLL *head)
{
     SLL *temp;	
     int first=1;
     temp=head;
     int coeff;
     while(temp!=NULL)
     {
          if(temp->coeff == 0)
	  {
	     temp=temp->next;
	     continue;
	  }	  
	  coeff = temp->coeff;
	  //print sign
	  if(coeff < 0)
	  {
              if(first==1)		  
	           printf("-");
	      else
		   printf(" - ");
	      coeff = -coeff;
	  }
	  else if(first==0)
	  {
	     printf(" + ");
	  }

	  //printinf coefficient
	  if(coeff != 1 || temp->exp == 0)
	  {
	      printf("%d",coeff);
	  }
	  //printing variable and coefficient
	  if(temp->exp == 1)
	  {
	      printf("x");
	  }
	  else if(temp->exp > 1)
	  {
	      printf("x^%d",temp->exp);
	  }
	  first = 0;
	  temp=temp->next;
     }
     if(first==1)
     {
          printf("0");
     }
     printf("\n");
}
