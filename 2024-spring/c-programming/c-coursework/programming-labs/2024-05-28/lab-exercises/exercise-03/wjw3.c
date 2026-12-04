#include "stdio.h"
void main()
{float sub(float x,float y);
float a,b,c;
scanf("%f,%f",&a,&b);
c=sub(a,b);
printf("sub is %f\n",c);
}

float sub(float x,float y)
{
	float z;
	z=x-y;
	return (z);
}