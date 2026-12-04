#include <stdio.h>
void main()
{int i;
long f;
i=1;
f=1;
while(i<=10)
{f=f*i;
i++;
}
printf("10!=%ld",f);
printf("\n");
}