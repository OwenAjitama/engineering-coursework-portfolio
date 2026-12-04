#include <stdio.h>
float fac(int n);
void main ()
{int i;
double sum=0;
for (i=1;i<=10;i++)
sum=sum+fac(i);
printf("1!+2!+3!+...+10!=%f",sum);
printf("\n");
}
float fac(int n)
{double result;
if(n<0)printf("n<0,input data error!");
else if (n==1||n==0)result =1;
else result =n*fac(n-1);
return result;
}