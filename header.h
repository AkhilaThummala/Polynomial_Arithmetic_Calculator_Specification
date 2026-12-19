#include<stdio.h>
#include<stdlib.h>


typedef struct sll
{
    int coeff;
    int exp;
    struct sll *next;
}SLL;


void menu();
extern SLL *head,*temp,*node,*p1,*p2;

SLL *createNode(int,int);
SLL *insertTerm(SLL *,int,int);
void displayPolynomial(SLL*);
void freePolynomial(SLL *head);
SLL *additionPoly(SLL*,SLL*);
SLL *subPoly(SLL*,SLL*);
SLL *mulPoly(SLL*,SLL*);
int power(int base,int exponent);
double evalPoly(SLL *p,double x);
void savePoly(FILE *fp, SLL *head);
void save(char *operation, SLL *p1, SLL *p2, SLL *result);
void saveEvaluation(SLL *p, int x, int result);
void delhistory();
void history();
