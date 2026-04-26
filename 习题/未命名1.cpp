 
#include<stdio.h>
#include<stdlib.h>



#define OK 1
#define ERROR 0
#define YES 1
#define NO 0


typedef struct Listelem		//链表元素索引 
{
	int data;
	int index;
	struct Listelem *next;
}Listelem,*ListFar;

typedef struct Link			//链表结构索引 
{
	ListFar head;
	int num;		//总结点个数 
}List,*LinkList; 



typedef int ElemType;
typedef int Status;

Status InitList(LinkList *L)
{
	Listelem *p,*q;
	int k,d,i;
	p=(ListFar)malloc(sizeof(Listelem));
	if( !p )
	{
		return ERROR;
	}
	(*L)->head=p;
	p->next=NULL;
	scanf("%d",&k);
	if( k!=0 )
	(*L)->num = k;
	else
	{	
		(*L)->num=0;
		return -1;
	}
	while(k)
	{
		scanf("%d",&d);
		scanf("%d",&i);
		q=(ListFar)malloc(sizeof(Listelem));
		if( !q )
		{
			return ERROR;
			
		}
		q->data = d;
		q->index = i;
		q->next = p->next;
		p->next = q;
		p = q;
		k--;
	}
		return OK;
}

void printl(LinkList L)
{
	L->num =0;
	if(L->head ) 
	printf("当前链表为：");
	Listelem *p;
	p=L->head ;
	while( p!=NULL  )
	{
		printf("%d ",p->data  );
		p=p->next  ;
		L->num ++;
	}
	printf("\n现在元素个数为：%d",L->num );
}				//输出 

LinkList key(LinkList *L1,LinkList *L2)
{
	ListFar L3,p,q;
	LinkList s;
	int i=1;
	p=(*L1)->head; q=(*L2)->head;
	L3=(ListFar)malloc(sizeof(Listelem));
	s=L3;
	while(p&q)
	{
		if(p->index > q->index )
			{
				insert(s,i++,p->data,p->index)
				p=p->next;
			} 
			else if(p->index < q->index )
			{
				insert(s,i++,q->data,q->index)
				q=q->next;
			}
			else 
			{
				if( p->data-q->data == 0 )
				{
					p=p->next ; q=q->next ;
				}
				else
				{
					insert(s,i++, q->data + p->data ,p->index );
					p=p->next ; q=q->next ;
				}
			}
	}
	return s;
}

/*LinkList key2(LinkList *L1,LinkList *L2)
{
	LinkList L3,L4;
	ListFar p,q,s;
	p=(*L1)->head; q=(*L2)->head;
	int k=(*L1)->num;
	s=(ListFar)malloc(sizeof(Listelem));
	s->data = (*L1)->head
	while(k--)
	{
		p=(ListFar)malloc(sizeof(Listelem));
		p->data = (*L1)->head
	}
}*/

int main()
{
	int m,n;
	List P1,P2,P3;
	LinkList L1=&P1,L2=&P2,L3=&P3;
	m=InitList(&L1);
	n=InitList(&L2);
	printl(L1);
	printl(L2);
	L3=(L1,L2);
	return 0;
}
