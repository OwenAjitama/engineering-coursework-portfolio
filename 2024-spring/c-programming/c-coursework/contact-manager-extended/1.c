#include "stdio.h"  	/*I/O函数*/
#include "stdlib.h" 	/*标准库函数*/
#include "string.h" 	/*字符串函数*/
#include "ctype.h"  	/*字符操作函数*/
#define  M  50       	/*定义常数表示记录数*/
typedef struct      	/*定义数据结构-结构体*/
{ 
	char num[11];        /*学号*/
	char name[10];       /*姓名*/
	char sex[6];         /*性别*/
	char qq[11];         /*qq*/   
	char add[20];        /*家庭地址*/
	char tele[12];       /*电话*/
	char email[30];      /*邮箱*/
	char idcard[20];     /*身份证*/
	
}TXL;


/******以下是函数原型*******/
int  input(TXL t[]);       		 /*输入记录*/
void list(TXL t[],int n);  		 /*显示记录*/
int  add(TXL t[],int n);  	 	 /*添加记录*/
int  Delete(TXL t[],int n);		 /*删除记录*/
void searchnum(TXL t[],int n);   /*按学号查找显示记录*/
void change(TXL t[],int n);      /*修改记录*/
void save(TXL t[],int n);  	 	 /*记录保存为文件*/
int  load(TXL t[]);        		 /*从文件中读记录*/
void display(TXL t[]);     		 /*按序号查找显示记录*/
void sortnum(TXL t[],int n);	 /*按学号排序*/
void copy();                   	 /*文件复制*/
void print(TXL temp);      		  /*显示单条记录*/
int  find(TXL t[],int n,char *s); /*查找函数*/
int  menu_select();            	  /*主菜单函数*/
void count_sex(TXL t[], int n);  /*统计各性别学生的数量*/
void count_address(TXL t[], int n);  /*统计各地址学生的数量*/
void search_name(TXL t[], int n);  /*根据姓名查找并显示所有匹配的记录*/
void search_tele(TXL t[], int n);  /*根据电话号码查找并显示所有匹配的记录*/



/******主函数开始*******/
void main()
{
	TXL txl[M];  		      /*定义结构体数组*/
	int length;      		  /*保存记录长度*/
	for(;;)          		  /*无限循环*/
	{
		switch(menu_select())  /*调用主菜单函数，返回值整数作开关语句的条件*/
		{
			case 0:length=input(txl);break;        	/*输入记录*/
			case 1:list(txl,length);break;         	/*显示全部记录*/
			case 2:searchnum(txl,length);break;        /*按学号查找记录*/
			case 3:length=add(txl,length);  break; 	/*插入记录*/
			case 4:length=Delete(txl,length);break;    /*删除记录*/   
			case 5:change(txl,length);break;           /*修改记录*/
			case 6:save(txl,length);break;         	/*保存文件*/
			case 7:length=load(txl); break;        	/*读文件*/
			case 8:display(txl);break;             	/*按序号显示记录*/
			case 9:sortnum(txl,length);break;     	    /*按学号排序*/
			case 10:copy();break;                  	/*复制文件*/
			case 11:count_sex(txl, length); break;   /*统计性别*/
			case 12:search_name(txl, length); break; /*按姓名查找记录*/
			case 13:search_tele(txl, length); break; /*按电话号码查找记录*/
			case 14:exit(0); 			            	/*如返回值为14则程序结束*/
		}
	}
}

//根据电话号码查
void search_tele(TXL t[], int n)
{
	char s[12];     /*保存待查找电话号码字符串*/
	int found = 0;  /*标记是否找到记录*/
	printf("请输入要查找的电话号码：\n");
	scanf("%s", s); /*输入待查找电话号码*/
	
	printf("\n\n*****************************查找结果******************************\n");
	printf("   学号       姓名    性别    qq号     家庭地址        电话        邮箱              身份证\n");
	printf("-------------------------------------------------------------------\n");
	
	for (int i = 0; i < n; i++)
	{
		if (strcmp(s, t[i].tele) == 0)  /*记录中的电话号码和待比较的电话号码是否相等*/
		{
			printf("%-13s%-10s%-6s%-12s%-16s%-10s%-20s%-20s\n", t[i].num, t[i].name, t[i].sex, t[i].qq, t[i].add, t[i].tele, t[i].email, t[i].idcard);
			found = 1;
		}
	}
	if (!found)
	{
		printf("没有找到电话号码为 %s 的记录！\n", s);
	}
	printf("******************************************************************\n");
}

//根据姓名查找
void search_name(TXL t[], int n)
{
	char s[20];     /*保存待查找姓名字符串*/
	int found = 0;  /*标记是否找到记录*/
	printf("请输入要查找的姓名：\n");
	scanf("%s", s); /*输入待查找姓名*/
	
	printf("\n\n*****************************查找结果******************************\n");
	printf("   学号       姓名    性别    qq号     家庭地址        电话        邮箱              身份证\n");
	printf("-------------------------------------------------------------------\n");
	
	for (int i = 0; i < n; i++)
	{
		if (strcmp(s, t[i].name) == 0)  /*记录中的姓名和待比较的姓名是否相等*/
		{
			printf("%-13s%-10s%-6s%-12s%-16s%-10s%-20s%-20s\n", t[i].num, t[i].name, t[i].sex, t[i].qq, t[i].add, t[i].tele, t[i].email, t[i].idcard);
			found = 1;
		}
	}
	if (!found)
	{
		printf("没有找到姓名为 %s 的记录！\n", s);
	}
	printf("******************************************************************\n");
}

//统计地区
void count_address(TXL t[], int n)
{
	int i, j, found;
	char addresses[M][20];  /* 存储不同的地址 */
	int counts[M] = {0};    /* 存储每个地址对应的学生数量 */
	int address_count = 0;  /* 不同地址的计数 */
	
	for (i = 0; i < n; i++)
	{
		found = 0;
		for (j = 0; j < address_count; j++)
		{
			if (strcmp(t[i].add, addresses[j]) == 0)
			{
				counts[j]++;
				found = 1;
				break;
			}
		}
		if (!found)
		{
			strcpy(addresses[address_count], t[i].add);
			counts[address_count]++;
			address_count++;
		}
	}
	
	printf("\n\n*****************************地址统计******************************\n");
	for (i = 0; i < address_count; i++)
	{
		printf("地址：%s\t学生人数：%d\n", addresses[i], counts[i]);
	}
	printf("******************************************************************\n");
}

//统计男女
void count_sex(TXL t[], int n)
{
	int male_count = 0;
	int female_count = 0;
	for (int i = 0; i < n; i++)
	{
		if (strcmp(t[i].sex, "男") == 0)
		{
			male_count++;
		}
		else if (strcmp(t[i].sex, "女") == 0)
		{
			female_count++;
		}
	}
	printf("\n\n*****************************性别统计******************************\n");
	printf("男生人数：%d\n", male_count);
	printf("女生人数：%d\n", female_count);
	printf("******************************************************************\n");
}

/*菜单函数，函数返回值为整数，代表所选的菜单项*/
menu_select()
{
	char s[80];
	int c;
	printf("\n\n欢迎使用通讯录程序\n  按回车键继续......\n\n");/*提示按回车键继续*/  
	getchar();        						        	/*读入任意字符*/
	printf("\n********************通讯录管理程序主菜单*********************\n");
	printf("--------0. 输入学生信息----------\n");
	printf("--------1. 显示全部学生信息------\n");
	printf("--------2. 按学号查找信息--------\n");
	printf("--------3. 插入记录--------------\n");
	printf("--------4. 删除记录-------------\n");
	printf("--------5. 修改记录--------------\n");
	printf("--------6. 记录保存到文本中------\n");
	printf("--------7. 从文本中读取记录------\n");
	printf("--------8. 按序号显示记录--------\n");
	printf("--------9. 按学号排序-----------\n");
	printf("-------10. 复制文件-------------\n");
	printf("-------11. 统计各性别学生数量---\n");
	printf("-------12. 按姓名查找记录-------\n");
	printf("-------13. 按电话号码查找记录---\n");
	printf("-------14. 退出-----------------\n");
	printf("******************************************************************\n");
	do{
		printf("\n        请输入您的选择：(0~14:"); /*提示输入选项*/
		scanf("%s",s); 						      /*输入选择项*/
		c=atoi(s);     			 /*将输入的字符串转化为整型数*/
	}while(c<0||c>14);			 /*选择项不在0~14之间重输*/
	return c;         			 /*返回选择项，主程序根据该数调用相应的函数*/
}


/*输入记录，形参为结构体数组，函数值返回类型为整型表示记录长度*/
int input(TXL t[])
{
	int i, n;
	char flag;
	printf("请按照顺序和范例格式输入记录：\n");
	i = 0;
	n = 0;
	do 
	{
		printf("请输入学生的学号(如0000000001):\n");
		scanf("%s", t[i].num);
		printf("请输入学生的姓名(如马成龙): \n");
		scanf("%s", t[i].name);
		printf("请输入学生的性别(男/女): \n");
		scanf("%s", t[i].sex);
		printf("请输入学生的qq号(如888888888): \n");
		scanf("%s", t[i].qq);
		printf("请输入学生的家庭地址(如辽宁省): \n");
		scanf("%s", t[i].add);
		printf("请输入学生的电话号码(如00000000000): \n");
		scanf("%s", t[i].tele);
		printf("请输入学生的邮箱(如example@example.com): \n");
		scanf("%s", t[i].email);
		printf("请输入学生的身份证号码(如000000000000000000): \n");
		scanf("%s", t[i].idcard);
		n++;
		i++;                                     
		printf("是否继续输入？（1——继续输入，0——不再输入）");
		scanf("%s", &flag);
	} while(flag == '1');
	return n;
}


/*显示记录，参数为记录数组和记录条数*/
void list(TXL t[], int n)
{
	int i;
	printf("\n\n*****************************显示记录******************************\n");
	printf("   学号       姓名    性别    qq号     家庭地址        电话        邮箱              身份证\n");
	printf("-------------------------------------------------------------------\n");
	for (i = 0; i < n; i++)
		printf("%-13s%-10s%-6s%-12s%-16s%-10s%-20s%-20s\n", t[i].num, t[i].name, t[i].sex, t[i].qq, t[i].add, t[i].tele, t[i].email, t[i].idcard);
	printf("************************记录结束************************************\n");
}

/*显示指定的一条记录*/
void print(TXL temp)
{
	printf("\n\n********************************************************************\n");
	printf("   学号       姓名    性别    qq号     家庭地址        电话        邮箱              身份证\n");
	printf("--------------------------------------------------------------------\n");
	printf("%-13s%-10s%-6s%-12s%-16s%-10s%-20s%-20s\n", temp.num, temp.name, temp.sex, temp.qq, temp.add, temp.tele, temp.email, temp.idcard);
	printf("********************************************************************\n");
}


/*按学号查找一条记录*/
void searchnum(TXL t[],int n)
{
	char s[20];    		                 	/*保存待查找学号字符串*/
	int i;         			                /*保存查找到结点的序号*/
	//clrscr();    			                /*清屏*/
	printf(" 请输入要查找的学号：\n");
	scanf("%s",s); 			                /*输入待查找学号*/
	
	for(i=0;i<n;i++)				            /*从第一条记录开始，直到最后一条*/
	{
		if(strcmp(s,t[i].num)==0)  		    /*记录中的学号和待比较的学号是否相等*/
			
			break;}
	
	
	if(i>n-1)      			                /*如果整数i值大于n-1，说明没找到*/
		printf(" 该人员不在本记录中！\n");
	else
		print(t[i]);		                	/*找到，调用显示函数显示记录*/
}

/*修改记录*/
void change(TXL t[],int n)
{ char s[20];                               /*保存待修改姓名字符串*/
	TXL temp1;
	int i;
	printf("请输入要修改学生的姓名\n");
	scanf("%s",s);                            /*输入待修改姓名*/
	i=find(t,n,s);                            /*调用find函数*/
	if(i>n-1)
		printf("没有找到该学生！\n");
	else
	{ 
		printf("请输入新的学号：\n");
		scanf("%s",temp1.num);
		strcpy(t[i].num,temp1.num);
		printf("请输入新的姓名: \n");
		scanf("%s",temp1.name);
		strcpy(t[i].name,temp1.name);
		printf("请输入新的性别: \n");
		scanf("%s",temp1.sex);
		strcpy(t[i].sex,temp1.sex);
		printf("请输入新的qq号\n");
		scanf("%s",temp1.qq);
		strcpy(t[i].qq,temp1.qq);
		printf("请输入新的家庭地址: \n");
		scanf("%s",temp1.add);
		strcpy(t[i].add,temp1.add);
		printf("请输入新的电话号码: \n");
		scanf("%s",temp1.tele);
		strcpy(t[i].tele,temp1.tele);    /*输入新的信息*/
		print(t[i]);}                    /*输出新的信息*/
	
}




/*查找函数，参数为记录数组和记录条数以及姓名s */
int find(TXL t[],int n,char *s)
{
	int i;
	for(i=0;i<n;i++)				        /*从第一条记录开始，直到最后一条*/
	{
		if(strcmp(s,t[i].name)==0)  		/*记录中的姓名和待比较的姓名是否相等*/
			return i;   				        /*相等，则返回该记录的下标号，程序提前结结束*/
	}
	return i;  					        /*返回i值*/
}


/*删除函数，参数为记录数组和记录条数*/
int Delete(TXL t[],int n)
{
	char s[20];    						/*要删除记录的姓名*/
	int ch=0;
	int i,j;	                            /*提示信息*/
	printf("请输入要删除的姓名：\n"); 	/*输入姓名*/
	scanf("%s",s); 					
	
	i=find(t,n,s); 						/*调用find函数*/
	if(i>n-1)      						/*如果i>n-1超过了数组的长度*/
		printf("该人员不在本通讯录中，无法进行删除！\n"); 	/*显示没找到要删除的记录*/
	else
	{
		print(t[i]);                      			         /*调用输出函数显示该条记录信息*/
		printf("确认删除？(确认删除请按1，取消删除请按0)\n");  /*确认是否要删除*/
		scanf("%d",&ch);     					                 /*输入一个整数0或1*/
		if(ch==1)           		 			                 /*如果确认删除整数为1*/
		{
			for(j=i+1;j<n;j++)					                 /*删除该记录，实际后续记录前移*/
			{
				strcpy(t[j-1].num,t[j].num);  			/*将后一条记录的学号拷贝到前一条*/
				strcpy(t[j-1].name,t[j].name);			/*将后一条记录的姓名拷贝到前一条*/
				strcpy(t[j-1].sex,t[j].sex);  			/*将后一条记录的性别拷贝到前一条*/
				strcpy(t[j-1].qq,t[j].qq);  			/*将后一条记录的qq号拷贝到前一条*/
				strcpy(t[j-1].tele,t[j].tele);			/*将后一条记录的电话拷贝到前一条*/
				strcpy(t[j-1].add,t[j].add);  			/*将后一条记录的家庭地址拷贝到前一条*/
			}
			n--;  							/*总记录数减1*/
		}
	}
	return n;  							/*返回总记录数*/
}


/*插入记录函数，参数为结构体数组和记录数*/
int add(TXL t[], int n)
{
	TXL temp;
	int i, j;
	char s[20];
	printf("请输入要插入的记录（按照顺序和范例格式）：\n");
	printf("请输入学生的学号（如0000000001):\n");
	scanf("%s", temp.num);
	printf("请输入学生的姓名（如某某): \n");
	scanf("%s", temp.name);
	printf("请输入学生的性别（男/女): \n");
	scanf("%s", temp.sex);
	printf("请输入学生的qq号（如888888888): \n");
	scanf("%s", temp.qq);
	printf("请输入学生的家庭地址（如辽宁): \n");
	scanf("%s", temp.add);
	printf("请输入学生的电话号码（如00000000000): \n");
	scanf("%s", temp.tele);
	printf("请输入学生的邮箱(如example@example.com): \n");
	scanf("%s", temp.email);
	printf("请输入学生的身份证号码(如000000000000000000): \n");
	scanf("%s", temp.idcard);
	printf("请输入插入记录的位置（输入姓名，新记录插入到该姓名之前）：\n");
	scanf("%s", s);
	i = find(t, n, s);
	for (j = n - 1; j >= i; j--)
	{
		strcpy(t[j + 1].num, t[j].num);
		strcpy(t[j + 1].sex, t[j].sex);
		strcpy(t[j + 1].qq, t[j].qq);
		strcpy(t[j + 1].add, t[j].add);
		strcpy(t[j + 1].tele, t[j].tele);
		strcpy(t[j + 1].email, t[j].email);
		strcpy(t[j + 1].idcard, t[j].idcard);
		strcpy(t[j + 1].name, t[j].name);
	}
	strcpy(t[i].num, temp.num);
	strcpy(t[i].sex, temp.sex);
	strcpy(t[i].qq, temp.qq);
	strcpy(t[i].add, temp.add);
	strcpy(t[i].tele, temp.tele);
	strcpy(t[i].email, temp.email);
	strcpy(t[i].idcard, temp.idcard);
	strcpy(t[i].name, temp.name);
	n++;
	return n;
}



/*保存函数，参数为结构体数组和记录数*/
void save(TXL t[], int n)
{
	int i;
	FILE *fp;
	if ((fp = fopen("通讯录.txt", "wb")) == NULL)
	{
		printf("无法打开该文件，请确认“通讯录.txt”是否存在。\n");
		exit(1);
	}
	printf("\n保存文件中......\n");
	fprintf(fp, "%d", n);
	fprintf(fp, "\r\n");
	for (i = 0; i < n; i++)
	{
		fprintf(fp, "%-13s%-10s%-6s%-12s%-16s%-10s%-20s%-20s\n", t[i].num, t[i].name, t[i].sex, t[i].qq, t[i].add, t[i].tele, t[i].email, t[i].idcard);
		fprintf(fp, "\r\n");
	}
	fclose(fp);
	printf("****所有该系统的记录已成功保存到“通讯录.txt”中！***\n");
}

/*读入函数，参数为结构体数组*/
int load(TXL t[])
{
	int i, n;
	FILE *fp;
	if ((fp = fopen("通讯录.txt", "rb")) == NULL)
	{
		printf("无法打开该文件，请确认“通讯录.txt”是否存在。\n");
		exit(1);
	}
	printf("\n读取文件中......\n");
	fscanf(fp, "%d", &n);
	for (i = 0; i < n; i++)
		fscanf(fp, "%13s%10s%6s%12s%16s%15s%20s%20s\n", t[i].num, t[i].name, t[i].sex, t[i].qq, t[i].add, t[i].tele, t[i].email, t[i].idcard);
	fclose(fp);
	printf("****读取成功，所有记录已成功保存到该系统中！***\n");
	return n;
}

/*按序号显示记录函数*/
void display(TXL t[])
{
	int id,n;
	FILE *fp;     					                /*指向文件的指针*/
	if((fp=fopen("通讯录.txt","rb"))==NULL) 	       	/*打开文件*/
	{
		printf("无法打开文件“通讯录.txt”！\n");     /*不能打开文件*/
		exit(1);   					                /*退出*/
	}
	printf("输入要显示的记录序号：\n"); 			    /*显示信息*/
	scanf("%d",&id);    					 /*输入序号*/
	fscanf(fp,"%d",&n); 					 /*从文件读入记录数*/
	if(id>=0&&id<n)     					 /*判断序号是否在记录范围内*/
	{
		fseek(fp,(id-1)*sizeof(TXL),1);    /*移动文件指针到该记录位置*/
		print(t[id]);    					 /*调用输出函数显示该记录*/
		printf("\r\n");
	}
	else
		printf("没有序号 %d 的记录!\n ",id); 		/*如果序号不合理显示信息*/
	fclose(fp);   					            /*关闭文件*/
}




/*按学号顺序排序函数，参数为结构体数组和记录数*/
void sortnum(TXL t[],int n)
{
	int i,j,flag;
	TXL temp; 			    	/*临时变量做交换数据用*/
	for(i=0;i<n;i++)
	{
		flag=0;    				/*设标志判断是否发生过交换*/
		for(j=0;j<n-1;j++)
			if((strcmp(t[j].num,t[j+1].num))>0) 	/*比较大小*/
			{
				flag=1;
				strcpy(temp.name,t[j].name);  		/*交换记录*/
				strcpy(temp.sex,t[j].sex);
				strcpy(temp.qq,t[j].qq);
				strcpy(temp.add,t[j].add);
				strcpy(temp.tele,t[j].tele);
				strcpy(temp.num,t[j].num);
				strcpy(t[j].name,t[j+1].name);
				strcpy(t[j].sex,t[j+1].sex);
				strcpy(t[j].qq,t[j+1].qq);
				strcpy(t[j].add,t[j+1].add);
				strcpy(t[j].tele,t[j+1].tele);
				strcpy(t[j].num,t[j+1].num);
				strcpy(t[j+1].name,temp.name);
				strcpy(t[j+1].sex,temp.sex);
				strcpy(t[j+1].qq,temp.qq);
				strcpy(t[j+1].add,temp.add);
				strcpy(t[j+1].tele,temp.tele);
				strcpy(t[j+1].num,temp.num);
			}
		if(flag==0)break;  				/*如果标志为0，说明没有发生过交换循环结束*/
	}
	printf("按学号顺序排序成功!!!\n");		 	/*显示排序成功*/
}



/*复制文件，从“通讯录.txt”复制到新文件中*/
void copy()
{
	char outfile[20];					        /*目标文件名*/
	int i,n;
	TXL temp[M]; 					            /*定义临时变量*/
	FILE *sfp,*tfp;  					        /*定义指向文件的指针*/
	//clrscr();      					        /*清屏*/
	if((sfp=fopen("通讯录.txt","rb"))==NULL) 	/*打开记录文件*/
	{
		printf("无法打开源文件:通讯录.txt\n"); 	/*显示不能打开文件信息*/
		exit(1);      					        /*退出*/
	}
	printf("请输入要复制到的文件路径，例如c:\\f1\\te.txt:\n"); 	/*提示信息*/
	scanf("%s",outfile); 					    /*输入目标文件名*/
	if((tfp=fopen(outfile,"wb"))==NULL) 			/*打开目标文件*/
	{
		printf("无法打开目标文件！\n");   		/*显示不能打开文件信息*/
		exit(1);      						    /*退出*/
	}
	fscanf(sfp,"%d",&n); 					/*读出文件记录数*/
	fprintf(tfp,"%d",n); 					/*写入目标文件数*/
	fprintf(tfp,"\r\n"); 					/*写入换行符*/
	for(i=0;i<n;i++)
	{
		fscanf(sfp,"%13s%10s%6s%12s%16s%15s\n",temp[i].num,temp[i].name,temp[i].sex,temp[i].qq,temp[i].add,temp[i].tele);    		 /*读入记录*/
		fprintf(tfp,"%-13s%-10s%-6s%-12s%-16s%-10s\n",temp[i].num,temp[i].name,temp[i].sex,temp[i].qq,temp[i].add,temp[i].tele); 	/*写入记录*/
		fprintf(tfp,"\r\n"); 			      /*写入换行符*/
	}
	fclose(sfp);    				          /*关闭源文件*/
	fclose(tfp);    				          /*关闭目标文件*/
	printf("文件已成功从源文件复制到目标文件!!!\n");	 /*显示复制成功*/
}

