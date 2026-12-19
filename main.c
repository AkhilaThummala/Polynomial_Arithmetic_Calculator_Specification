#include<stdio.h>
#include<stdlib.h>
#include "header.h"
#include<unistd.h>
//#include "main.c"
SLL *head = NULL;
SLL *temp = NULL;
SLL *node = NULL;
SLL *p1 = NULL;
SLL *p2 = NULL;
SLL *add = NULL;
SLL *sub =NULL;
SLL *mul =NULL;
int main()
{
     int op,c,e,result,polyNo,x;	
     printf("AKHILA\n");
     menu();
     srand(getpid());
     while(1)
     {
         printf("Enter operation:");
         scanf("%d",&op);
         switch(op)
         {
             case 1:printf("Enter coefficien1t:");
	            scanf("%d",&c);
                    printf("Enter exponent1:");
                    scanf("%d",&e);	
		    /*
		    c=rand()%10;
                    e=rand()%10; */
		    p1=insertTerm(p1,c,e);
		    break;

	     case 2:printf("Enter coefficient:");
                    scanf("%d",&c);
                    printf("Enter exponent:");
                    scanf("%d",&e);
		    /*
		    c=rand()%10;
                    e=rand()%10;*/
		    p2=insertTerm(p2,c,e);
		    break;

	     case 3:printf("p1(x) = ");
		    displayPolynomial(p1);
		    printf("p2(x) = ");
		    displayPolynomial(p2);
		    break;

	     case 4:printf("p3(x) = ");
		    freePolynomial(add);
		    add = additionPoly(p1,p2);
                    save("Addition",p1,p2,add);
		    displayPolynomial(add);
               	    break;
	     case 5:printf("p3(3) = ");
		    freePolynomial(sub);
                    sub = subPoly(p1,p2);
		    save("dubdtraction",p1,p2,sub);
                    displayPolynomial(sub);
                    break;
	     case 6:printf("p3(3) = ");
                    freePolynomial(mul);
                    mul = mulPoly(p1,p2);
                    save("multiplication",p1,p2,mul);
		    displayPolynomial(mul);
                    break; 
	     case 7:
		    printf("\n1:polynomial 1\n2:polynomail 2\n");
		    printf("Enter polyNo:");
		    scanf("%d",&polyNo);
		    printf("Enter variable x value for evaluation:");
                    scanf("%d",&x);
		    if(polyNo==1)
                    {
			    saveEvaluation(p1,x,result);
			    result = evalPoly(p1,x);
		    }
		    else if(polyNo==2)
		    {
			     saveEvaluation(p2,x,result);
		    	    result = evalPoly(p2,x);
		    }
		    else
			    printf("\nWrong polyNo\n");
		    
		    printf("result = %d\n",result);
                    break;
	     case 8:history();
		    break;
	     case 9:delhistory();
		    break;
	     case 0:/*freePolynomial(p1);
                    freePolynomial(p2);
                    freePolynomial(add);
		    freePolynomial(sub);
		    freePolynomial(mul);
                    p1 = NULL;
                    p2 = NULL; */
                    exit(0);
         }
     }
}
