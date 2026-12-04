#include<stdio.h>
void main()
{int i;
int fib[10]={1,1};
for (i=2;i<10;i++)
fib[i]=fib[i-1]+fib[i-2];
for (i=0;i<10;i++)
{if(i%5==0)printf("\n");
printf("%7d",fib[i]);
}
printf("\n");
}