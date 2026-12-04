#include <stdio.h>
#include <string.h>
void main ()
{void bubble_sort(char *name[],int n);
void print (char *name [],int n);
char *ruins_name[]={"Pyramids of Egypt","State of Zeus","Lighthouse of Pharos","Hanging Gardens of Babylon ","Temple of Artemis","Colossus of Rhodes","Mausolus Tomb Temple","Great Wall of China","Alexandria Port","Qin Shihuang Terracotta Army"};
int m=10;
bubble_sort(ruins_name,m);
print(ruins_name,m);
}

void bubble_sort(name,n)
char *name[];
int n;
{char * temp;
int i,j;
for (i=0;i<n-1;i++)
{for(j=0;j<n-1-i;j++)
if (strcmp(name[j],name[j+1])>0)
{temp=name[j];
name[j]=name[j+1];
name[j+1]=temp;}
}
}
void print (name,n)
char *name[];
int n;
{int i;
for (i=0;i<n;i++)
printf("%s\n",name[i]);
}