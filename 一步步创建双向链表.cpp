/*建立双向链表*/
/*以下为实现功能*/

//输入1，实现初始化创建（InitList(*L)） 
//输入2，判断该双向链表是否为空（ListEmpty(L)）
//输入3，在双向链表中进行插入操作（ListInsert(*L,i,e)）
//输入4，在双向链表中进行删除操作（ListDelete(*L,i,*e)） 
//输入5，遍历链表，输出双向链表的结点数（ListLength(L)）
//输入6，遍历链表，找出与查找值e相同的结点（LocateElem(L,e)）
//输入7，清空双向链表（ClearList(*L)） 
//输入8，销毁双向链表（EliminatList(*L)）


#include<stdio.h>
#include<stdlib.h>


#define  OK      1
#define  ERROR   0
#define  YES     1
#define  NO      0



typedef int Status; 
typedef int ElemType;


typedef	struct DualNode
{
	int data;
	struct DualNode *prior;		//前驱结点 
	struct DualNode *next;		//后继结点 
} DualNode,*DualLinkList;



void printl( DualLinkList L )
{
	int n=0;
	DualNode *p;
	p = L->next;
	if( p==NULL )
	{
		printf("\n该双向链表不存在\n");
		
	}
	
	while( p )
	{
		printf("\n该双向链表中元素为：");
		break;
	}
	
	p = L->next;
	while( p )
	{
		printf("%d ",p->data);
		p = p->next;
		n++;
	}
	
	printf("      共有%d个元素\n",n);
	return ;
}




Status InitList( DualLinkList *L )
{
	DualLinkList head;
	DualNode *p,*q;
	int k;
	head = (*L);
	p = head;
	head->prior = head->next = NULL;
	printf("\n请输入元素，各元素之间用回车隔开，输入0表示截至:");
	scanf("%d",&k);
	while(1)
	{
		if( k==0 )
		{
			return OK;
		}
		q = (DualLinkList)malloc(sizeof(struct DualNode));
		if( !q )
		{
			printf("\n申请动态空间失败\n");
			exit(0);
		}
		
		q->data = k;
		q->next = p->next;
		p->next = q;
		q->prior = p;
		p = q;
		
		scanf("%d",&k);
	}
}


Status ListEmpty( DualLinkList L )
{
	DualNode *p;
	p = L->next ;
	if( p )
	{
		return NO;
	}
	if( !p )
	{
		return YES;
	}
}


Status ListInsert( DualLinkList *L, int i, ElemType e )
{
	DualNode *p,*q;
	p = (*L)->next;
	int j=1;
	if( !p || i<1 /*|| i>ListLength(L)*/)
	{
		return ERROR;
	}
	while( j<i-1 && p ) 		//找到i的前面的那个元素，下面进行操作 
	{
		p = p->next;
		j++;
	}
	
	q = (DualLinkList)malloc(sizeof(struct DualNode));
	if( !q )
	{
		printf("\n分配动态空间失败");
		exit(0); 
	}
	q->data = e;
	q->next = p->next;
	q->next->prior = q;
	q->prior = p;
	p->next = q; 
	
	return OK;
}


Status ListDelete( DualLinkList *L, int i, ElemType *e)
{
	int j=1;
	DualNode *p,*q;
	p = (*L)->next;
	if( !p || i<1 /*|| i>ListLength(L)*/)
	{
		return ERROR;
	}
	while( j<i-1 && p )
	{
		p = p->next;
		j++;
	}
	
	q = p->next;
	(*e) = q->data;
	p->next = q->next; 
	q->next->prior = p;
	
	free(q);
	
	
	return OK;
}


int  ListLength( DualLinkList L )
{
	int j=0;
	DualNode *p;
	p = L->next;
	while( p )
	{
		p = p->next;
		j++;
	}
	
	return j;
}


Status LocateElem( DualLinkList L, ElemType e )
{
	int n=0,j=0,i=0;
	DualNode *p,*q;
	p = L->next;
	while( p )
	{
		if( p->data==e )
		{
			printf("\n该双向链表中存在与输入值相同的元素");
			printf("\n元素的结点序号为:");
			j=1;
			break;
		}
		p = p->next;
	}
	
	p = L->next;
	while( p )
	{
		i++;
		if( p->data==e )
		{
			printf("%d ",i);
		}
		p = p->next;
	}
	if(j=0)
	{
		return ERROR;
	}
	return OK;
}


Status ClearList( DualLinkList *L )
{
	DualNode *p;
	p = (*L)->next;
	while( p )
	{
		p->data = 0;
		p = p->next;
	}
	
	return OK;
}


Status EliminatList( DualLinkList *L )
{
	DualNode *p,*q;
	p = (*L)->next;
	q = p->next;
	while( p )
	{
		free(p);
		p = q;
		q = p->next;
		p = p->next;
	} 
	(*L)->next = NULL;
	
	return OK; 
}



int main()
{
	DualNode M;
	DualLinkList L;
	L=&M;
	
	printf("输入0，结束该程序\n");
	printf("输入1，实现初始化创建（InitList(*L)） \n");
	printf("输入2，判断该双向链表是否为空（ListEmpty(L)）\n");
	printf("输入3，在双向链表中进行插入操作（ListInsert(*L,i,e)）\n");
	printf("输入4，在双向链表中进行删除操作（ListDelete(*L,i,*e)） \n");
	printf("输入5，遍历链表，输出双向链表的结点数（ListLength(L)）\n");
	printf("输入6，遍历链表，找出与查找值e相同的结点（LocateElem(L,e)）\n");
	printf("输入7，清空双向链表（ClearList(*L)） \n");
	printf("输入8，销毁双向链表（EliminatList(*L)）\n");
	
	int k;
	for(;;)
	{
		printf("\n请输入指令:");
		scanf("%d",&k);
		if( k==0 )
		{
			printf("\n程序结束，谢谢使用\n");
			break;
		}
		switch(k)
		{
			case 1:
				if((InitList(&L))==1)
				{
					printf("\n创建成功");
					printl(L);
				}
				else
					printf("\n创建失败");
			break;
			case 2:
				if((ListEmpty(L))==0)
				{
					printf("\n该双向链表不为空");
				}
				else
				{
					printf("\n该双向链表为空");
				}
			break;
			case 3:
				int n,e;
				printf("\n请输入要插入的位置");
				scanf("%d",&n);
				printf("\n请输入要插入的数据");
				scanf("%d",&e);
				if((ListInsert( &L, n, e))==1)
				{
					printf("\n插入成功");
					printl(L);
				}
				else
					printf("\n插入失败");
				printf("\n");
				break;
			case 4:
				printf("\n请输入要删除的位置:");
				scanf("%d",&n);
				if((ListDelete( &L, n, &e))==1)
				{
					printf("\n删除成功");
					printl(L);
					printf("\n删除的元素是%d",e);
				}
				else
				{	
					printf("\n删除失败");
					printl(L);
				}
			break;
			case 5:
				n=ListLength(L);
				printf("\n该双向链表长度为%d",n);
			break;
			case 6:
				printf("\n请输入要查找的元素");
				scanf("%d",&e);
				if((LocateElem(L,e))==1)
					printf("\n查找成功");
				else
					printf("\n查找失败");
			break;
			case 7:
				if((ClearList(&L))==1)
				{
					printf("\n双向链表清空成功");
					printl(L);
				}
				else
				{
					printf("\n双向链表清空失败");
					printl(L);
				}
			break;
			case 8:
				if((EliminatList(&L))==1)
				{
					printf("\n双向链表销毁成功");
				}
				else
					printf("\n双向链表销毁失败");
			break;
			default:break;	
		}
	} 
	return 0;
} 
