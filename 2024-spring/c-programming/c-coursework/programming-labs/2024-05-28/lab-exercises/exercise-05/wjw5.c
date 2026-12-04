#include <stdio.h>
void main()
{ void change(int *q1,int *q2);
int *p1, *p2,a,b;
scanf("%d,%d",&a,&b);
p1=&a;
p2=&b;
change(p1,p2);
printf("%d,%d\n", *p1, *p2);
}

void change (int *q1,int *q2)
{ int t;
if(* q1>* q2)
{t= *q1;
*q1=*q2;
* q2=t;}
}