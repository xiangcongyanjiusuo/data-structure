 
#include<stdio.h>
#include<stdlib.h>



#define OK 1
#define ERROR 0
#define YES 1
#define NO 0


typedef struct Listelem		//链表元素索引 
{
	int data;
	struct Listelem *next;
}Listelem,*ListFar;

typedef struct Link			//链表结构索引 
{
	ListFar head;
	int num;
	int k;		
}List,*LinkList; 



typedef int ElemType;
typedef int Status;

Status InitList(LinkList *L)
{
	Listelem *p,*q;
	int k;
	p=(ListFar)malloc(sizeof(Listelem));
	if( !p )
	{
		return ERROR;
	}
	(*L)->head=p;
	p->next=NULL;
	scanf("%d",&k);
	if( k!=-1 )
	p->data = k;
	else
	{	
		(*L)->num=0;
		(*L)->k =-1;
		return -1;
	}
	while(1)
	{
		scanf("%d",&k);
		if( k==-1 )
		{
			p->next=NULL;
			return OK;
		}
		q=(ListFar)malloc(sizeof(Listelem));
		if( !q )
		{
			return ERROR;
			
		}
		q->data = k;
		q->next = p->next;
		p->next = q;
		p = q;
	}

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

void key(LinkList *L1,LinkList *L2)
{
	
	Listelem *L3,*p,*q,*s;
	p=(*L1)->head; q=(*L2)->head;
	L3=(ListFar)malloc(sizeof(Listelem));
	 
	if((*L1)->num=0)
	L3=(*L2)->head;
	else if((*L2)->num=0)
	L3=(*L1)->head;
	else {
	s=L3;
	while(p&&q)
	{
		if(p->data < q->data)
		{
			p=p->next;
		} 
		else if(p->data > q->data )
		{
			q=q->next;
		}
		else 
		{
			s->next = p; p=p->next ; q=q->next ;
			s=s->next ;
		}
	} 

	}
	s=L3->next ;
	if(s==NULL)
	{
		printf("NULL");
		return ;
	}
	printf("%d",s->data );
	s=s->next;
	while(s)
	{
		printf(" %d",s->data  );
		s=s->next ;
	}
	

}

int main()
{
	int m,n;
	List P1,P2;
	LinkList L1=&P1,L2=&P2;
	m=InitList(&L1);
	n=InitList(&L2);
/*	printl(L1);
	printl(L2);*/
	
	if(L1->k ==-1||L2->k ==-1)
	{
		printf("NULL");
	}
	else	key(&L1,&L2);
	
	return 0;
}
