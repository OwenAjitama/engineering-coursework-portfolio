#include <stdio.h>
void main()
{int x[10];
int i,j,temp;
printf("输入10个整数:\n");
for (i=0;i<10;i++)
scanf("%d",&x[i]);
printf("\n");
for(i=0;i<9;i++)
for(j=0;j<9-i;j++)
if(x[j]>x[j+1])
{temp=x[j];x[j]=x[j+1];x[j+1]=temp;}
printf("排序结果为：\n");
for(i=0;i<10;i++)
printf("%3d",x[i]);
}