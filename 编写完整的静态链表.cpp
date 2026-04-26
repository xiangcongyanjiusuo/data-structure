/*建立静态链表*/
/*以下为实现功能*/

//输入1，实现初始化创建（InitList(*L)） 
//输入2，判断该静态链表是否为空 （ListEmpty(L)）
//输入3，在静态链表中进行插入操作（ListInsert(*L,i,e)）
//输入4，在静态链表中进行删除操作（ListDelete(*L,i,*e)）
//输入5，遍历静态链表，返回链表中元素的个数（ListLength(L)）
//输入6，遍历静态链表，找到与e相同的元素（LocateElem(L,e)）
//输入7，将静态链表清空（ClearList(*L)）
//输入8，销毁静态链表（EliminatList(*L)）

#include<stdio.h>
//此处不用stdlib以检验静态链表是否合格 

#define  OK     1
#define  NO     0
#define  YES    1
#define  ERROR  0


typedef int Status;
typedef int ElemType;

/*线性表的静态储存结构*/
#define MAXSIZE 1000

typedef struct
{
	ElemType data;				//数据
	int cur;					//游标(cursor) 
}Component, StaticLinkList[MAXSIZE];


void printl(StaticLinkList L)
{
	int n=0;
		
	int i=MAXSIZE-1;
	i=L[i].cur;					//指针向后移动的方法 
	
	if( i!=0 )
	{
		printf("\n该静态链表存在\n");
		printf("\n该静态链表中元素为:");
	}
	while(i)
	{
		n++;
		printf("%d ",L[i].data);
		i = L[i].cur; 
	}
	printf("\n该静态链表中元素个数为%d\n",n);
	
}

int Malloc_( StaticLinkList L)				//自定义malloc函数，以便于在静态链表中方便使用 
{
	int i,j;
	i = L[0].cur;
	
	L[0].cur = L[i].cur;//将下一个空闲空间赋给头节点准备取用 
	
	return i; 
}

void Free_( StaticLinkList L,int j )
{
	L[0].cur = j;	
}


Status InitList( StaticLinkList L )
{
	int i,j,k;
	for(i=0;i<MAXSIZE;i++)
	{
		L[i].cur=i+1;
	}
	L[MAXSIZE-1].cur=0;			//注意最后的游标指向第一个数据，初始化时其值为0 
	
	/*前面为创建，下面开始初始化*/
	
	printf("请输入数据（输入的数据之间用回车隔开，输入0表示结束）\n:");
	scanf("%d",&k);
	if(k != 0)
		L[MAXSIZE-1].cur = 1;
	while(1)
	{
		j = Malloc_(L);
		if( k==0 && j!=1 )
		{
			L[j-1].cur = 0;
			return OK;
		}
		if( k==0 && j==1 )
		{
			printf("初始化静态链表失败\n");
			return ERROR;
		}
		L[j].data = k;
		scanf("%d",&k);
	}

	return ERROR;
}

Status ListEmpty( StaticLinkList L )
{
	if(L[MAXSIZE-1].cur==0)
		return YES;
	else 
		return NO;
	return ERROR;
}


Status ListInsert( StaticLinkList L, int i, ElemType e)
{
	int n=1,k,j;
	
	j=Malloc_(L); 
	
	k=MAXSIZE-1;
	k=L[k].cur;
	
	while(n<i-1)			//找到 i 前面的元素 
	{
		k = L[k].cur;
		n++;
	}
	
	L[j].data = e;
	L[j].cur = L[k].cur;
	L[k].cur = j;
	
	return OK;
}


Status ListDelete( StaticLinkList L, int i, ElemType *e)
{
	int n = 1,k,j;
	
	k = MAXSIZE-1;
	k = L[k].cur;
	
	while(n<i-1)
	{
		k = L[k].cur;
		n++;
	}
	
	j = L[k].cur;
	(*e) = L[j].data;
	L[k].cur = L[j].cur;
	
	Free_(L,j);
	
	return OK;
}


int  ListLength( StaticLinkList L )
{
	int k,j=0;
	
	k = MAXSIZE-1;
	k = L[k].cur;
	
	if( k==0 )
		printf("\n该静态链表不存在\n");
	while(k)
	{
		j++;
		k = L[k].cur;
	}
	
	return j;
}


Status LocateElem( StaticLinkList L, ElemType e )
{
	int n,j,k,m=1;
	
	k = MAXSIZE-1;
	k = L[k].cur;
	
	while( k )
	{
		if( L[k].data==e )
		{
			printf("\n该静态链表中存在相同的元素\n");
			printf("元素结点为:");
			break;
		}
		k = L[k].cur;
	}
	k = MAXSIZE-1;
	k = L[k].cur;
	while( k )
	{
		if( L[k].data==e )
		{
			printf("%d ",m);
		}
		k = L[k].cur;
		m++;
	}
	
	return OK;
}


Status ClearList( StaticLinkList L )
{
	int k;
	k = MAXSIZE-1;
	k = L[k].cur;
	
	while( k )
	{
		L[k].data = 0;
		k = L[k].cur;
	}
	
	return OK;
}


Status EliminatList( StaticLinkList L )
{
	L[MAXSIZE-1].cur = 0;
	int k = 0;
	for(k=0;k<MAXSIZE-1;k++)
	{
		L[k].cur = k+1;
	} 
	
	return OK;
}



int main()
{
	printf("输入0，结束该程序\n"); 
	printf("输入1，实现初始化创建（InitList(*L)） \n");
	printf("输入2，判断该静态链表是否为空 （ListEmpty(L)）\n");
	printf("输入3，在静态链表中进行插入操作（ListInsert(*L,i,e)）\n");
	printf("输入4，在静态链表中进行删除操作（ListDelete(*L,i,*e)）\n");
	printf("输入5，遍历静态链表，返回链表中元素的个数（ListLength(L)）\n");
	printf("输入6，遍历静态链表，找到与e相同的元素（LocateElem(L,e)）\n");
	printf("输入7，将静态链表清空（ClearList(*L)）\n");
	printf("输入8，销毁静态链表（EliminatList(*L)）\n");
	
	
	StaticLinkList L;
	int i;
	for(;;)
	{
		printf("\n请输入指令:");
		scanf("%d",&i);
		if( i==0 )
		{
			printf("\n程序结束,谢谢使用\n");
			break;
		}
		switch(i)
		{
			case 1:
				if((InitList(L))==1)
				{
					printf("\n创建成功\n");
					printl(L);
				}
				else
					printf("\n创建失败\n");
			break;
			case 2:
				if((ListEmpty(L))==1)
					printf("\n该静态链表为空\n");
				else
					printf("\n该静态链表不为空\n");
			break;
			case 3:
				int  n,  e;
				printf("\n请输入要插入的位置\n");
				scanf("%d",&n);
				printf("\n请输入要插入的数据\n");
				scanf("%d",&e);
				if((ListInsert(L,n,e))==1)
				{
					printf("\n插入成功\n");
					printl(L);
				}
				else
					printf("\n插入失败\n");
			break;
			case 4:
				printf("\n请输入要删除的位置\n");
				scanf("%d",&n);
				if((ListDelete(L,n,&e))==1)
				{
					printf("\n删除成功\n");
					printl(L);
					printf("删除的元素是%d\n",e); 
				}
			break;
			case 5:
				n=ListLength(L);
				printf("\n该静态链表长度为%d\n",n);
			break;
			case 6:
				printf("\n请输入要查找的数据\n");
				scanf("%d",&e);
				LocateElem( L, e);
			break;
			case 7:
				if((ClearList(L))==1)
				{
					printf("\n静态链表清空成功\n");
					printl(L);
				}
				else
					printf("\n静态链表清空失败\n");
			break;
			case 8:
				if((EliminatList(L))==1)
				{
					printf("\n清空成功\n");
				}
				else
					printf("\n清空失败\n");
			break;
			default:break;
		}
	}
	
	return 0;
}



