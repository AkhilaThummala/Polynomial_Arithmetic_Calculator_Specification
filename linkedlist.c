#include "header.h"

SLL *createNode(int c,int e)
{
     
      node=NULL;	
      node = malloc(sizeof(SLL));
      if(node==NULL)
	      return 0;
     node->coeff=c;
     node->exp=e;
     node->next=NULL;
     return node;
}

SLL *insertTerm(SLL *head,int c,int e)
{
      int flag=0;
      node=createNode(c,e);
      if(node->coeff == 0)
      {
             free(node);
             node = NULL;
             return head;
      }
      if(head==NULL)
      {
           head=node;
	   return head;
      }
      else if((node->exp) > (head->exp))
      {
             node->next=head;
             head=node;
      }
      else
      {
            temp=head;
            while(temp!=NULL)
            {
                    if(temp->next!=NULL && ((temp->exp)>(node->exp))  && ( (temp->next->exp)<(node->exp)))
                    {
                            node->next=temp->next;
                            temp->next=node;
                            flag=1;
                            break;
                    }
                    if(temp->exp == node->exp)
                    {
                            temp->coeff = temp->coeff + node->coeff;
                            free(node);
			    node=NULL;
                            return head;
                    }
		    if(temp->next == NULL)
                            break;
                    temp=temp->next;
            }
            if(flag==0)
            {
                    temp->next=node;
                    node->next=NULL;
            }
      }
      return head;

}

void freePolynomial(SLL *head)
{
    SLL *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
