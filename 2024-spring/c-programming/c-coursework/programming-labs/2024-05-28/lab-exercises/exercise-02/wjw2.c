#include "stdio.h"
void sort (int array[],int n)
{int i,j,index,temp;
for (i=0;i<n-1;i++)
{index=i;
for (j=i+1;j<n;j++)
if (array[j]<array[index])index=j;
temp=array[index];
array[index]=array[i];
array[i]=temp;}
}
void main()
{int i,n;
int a[40];
printf("enter n:");
scanf("%d",&n);
printf("enter the original array (split by space):\n");
for (i=0;i<n;i++)
scanf("%d",&a[i]);
sort(a,n);
printf("the sorted array:");
for(i=0;i<n;i++)
printf("%3d",a[i]);
printf("\n");
}