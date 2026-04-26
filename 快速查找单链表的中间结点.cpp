/*快速查找单链表中间结点*/
//方法一：普通方法先让指针走一遍，知道共有多少元素，再走到1/2处停止
//方法二：快慢指针法 
//(两种方法在下面选择一种即可运行) 

#include<stdio.h>
#include<stdlib.h>

#define OK    1
#define ERROR 0
#define YES   1
#define NO    0


typedef int Status;
typedef int ElemType;



typedef struct LinkList
{
	int data;
	struct LinkList *next;
}ListNode,*List;

void printl( List L )
{
	int n=0;
	ListNode *p;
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

Status InitList( List *L )
{
	ListNode *p, *q, *head;
	ElemType e;
	head = (*L);
	p = head;
	head->next = NULL;
	printf("请输入要存放的数据(数据间用回车隔开，输入0表示停止)\n:");
	while(1)
	{
		scanf("%d",&e);
		if( e==0 )
		{
			return OK;
		}
		q = (ListNode *)malloc(sizeof(struct LinkList));
		if( !q )
		{
			printf("申请空间失败\n");
			exit(0);
		}
		q->data = e;
		q->next = p->next;
		p->next = q;
		p = q;
	}
	
	return ERROR;
}



/*ElemType ListMiddle( List L )
{
	LinkList *p;
	p = L->next;
	int n=0;
	ElemType e;
	while( p )
	{
		p = p->next;
		n++;
	}
	p = L->next;
	n = n/2;
	while( n )
	{
		p = p->next;
		n--;
	}
	e = p->data ;
	return e;
}*/								//方法一：普通方法先让指针走一遍，知道共有多少元素，再走到1/2处停止 

/*ElemType ListMiddle( List L )
{
	LinkList *p, *q;
	ElemType e;
	p = q = L->next;
	while( p->next )
	{
		q = q->next;
		p = p->next;
		if( p )
			p = p->next;
		else
			break;
	}
	e = q->data;
	
	return e;
	
}*/								//方法二：快慢指针法 




int main()
{
	LinkList M;
	List L;
	L=&M;
	ElemType e;
	if((InitList(&L))==1)
	{
		printf("\n创建成功");
		printl(L);
		e=ListMiddle(L);
		printf("中间的元素为:");
		printf("%d",e);
	}
	else
		printf("\n创建失败");
		
	return 0;
}
