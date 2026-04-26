/*编写完整链表*/
/*以下为实现功能*/ 

//输入1，实现初始化创建（InitList(*L)） 
//输入2，判断该链表是否为空 （ListEmpty(L)）
//输入3，在链表中进行插入操作（ListInsert(*L,i,e)）
//输入4，在链表中进行删除操作（ListDelete(*L,i,*e)）
//输入5，遍历链表，返回链表中元素的个数（ListLength(L)）
//输入6，遍历链表，找到与e相同的元素（LocateElem(L,e)）
//输入7，将链表清空（ClearList(*L)）
//输入8，销毁链表（EliminatList(*L)） 
//输入9，取元素
//输入10，修改元素 

 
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
	int num;		//总结点个数 
}List,*LinkList; 



typedef int ElemType;
typedef int Status;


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
}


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
	printf("\n请输入数据(用回车输入，输入0表示截至)：");
	scanf("%d",&k);
	if( k!=0 )
	p->data = k;
	while(1)
	{
		scanf("%d",&k);
		if( k==0 )
		{
			p->next=NULL;
			printl(*L);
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

Status ListEmpty( LinkList L )
{
	if( L->head->next == NULL )
	{
		printf("\n该链表是空表\n");
		return YES;
	}
	else 
	{
		printf("\n该链表不为空表\n");
		return NO;
	}
}

Status ListInsert( LinkList *L, int i, ElemType e)
{
	int m;
	m=ListEmpty(*L);
	if( m=0 || i<1/* || i>ListLength(*L)*/)
	{
		return ERROR;
	}
	Listelem *p,*q;
	p=(*L)->head;
	int j=1;
	while( j<(i-1) && p )
	{
		p=p->next;
		j++;
	}
	q = (ListFar) malloc(sizeof(Listelem));
	if( !q )
	{
		exit(0);
	}
	if( i==1 )
	{
		q->data = e;
		q->next = p;
		(*L)->head = q; 
	}
	q->data = e;
	q->next = p->next ;
	p->next = q;
	
	return OK;
}

Status ListDelet(LinkList *L ,int i, ElemType *e)
{
	int j = 1;
	Listelem *p,*q;
	p = (*L)->head;
	while( j<(i-1) && p )
	{
		p = p->next;
		j++;
	}
	q=p->next ;
	p->next = q->next;
	(*e)=q->data;
	
	free(q);
	
	
	return OK;
}
Status ListTake(LinkList *L ,int i, ElemType *e) 
{
	int j = 1;
	Listelem *p,*q;
	p = (*L)->head;
	while( j<(i-1) && p )
	{
		p = p->next;
		j++;
	}
	q=p->next ;
	p->next = q->next;
	(*e)=q->data;
	
	return OK;
}

Status ListLength(LinkList L)
{
	Listelem *p;
	L->num = 0;
	p = L->head;
	while( p )
	{
		L->num++;
		p = p->next;
	}
	printf("\n当前链表的结点数为%d\n",L->num );
	
	return OK;
}


Status LocatElem(LinkList L, ElemType e)
{
	Listelem *p,*q;
	int j=1,i=0;
	p = L->head;
	while(p)
	{
		if( p->data==e )
		{
			printf("\n与输入值相同的结点序号为：");
			i = 1;
			break;
		}
		p = p->next; 
	}
	p = L->head; 
	while(p)
	{
		if( p->data==e )
			printf("%d ",j);
		p = p->next;
		j++; 
	}
	return i;
}


Status ClearList( LinkList *L )
{
	Listelem *p;
	p = (*L)->head;
	while( p )
	{
		p->data = 0;
		p = p->next;
	}
	
	return OK;
}

Status EliminatList( LinkList *L )
{
	Listelem *p,*q;
	p = (*L)->head;
	(*L)->head = NULL;
	q = p->next ;
	while( q )
	{
		free( p );
		p = q;
		q = p->next ;
	}
	
	return OK;
}


Status alter(LinkList L, ElemType e, ElemType newe)
{
	Listelem *p,*q;
	int j=1,i=0;
	p = L->head;
	while(p)
	{
		if( p->data==e )
		{
			printf("\n与输入值相同的结点序号为：");
			i = 1;
			break;
		}
		p = p->next; 
	}
	p = L->head; 
	while(p)
	{
		if( p->data==e )
		{
			printf("%d ",j);
			p->data=newe;
		}
		p = p->next;
		j++; 
	}
	return i;
}

int main()
{
	List L;	int m;
	LinkList p;
	p=&L;
	printf("输入0，结束该程序\n");
	printf("输入1，实现初始化创建（InitList(*L)）\n");
	printf("输入2，判断该链表是否为空 （ListEmpty(L)）\n");
	printf("输入3，在链表中进行插入操作（ListInsert(*L,i,e)）\n");
	printf("输入4，在链表中进行删除操作（ListDelete(*L,i,*e)）\n");
	printf("输入5，遍历链表，返回链表中元素的个数（ListLength(L)）\n");
	printf("输入6，遍历链表，找到与e相同的元素（LocateElem(L,e)）\n");
	printf("输入7，将链表清空（ClearList(*L)）\n");
	printf("输入8，销毁链表（EliminatList(*L)）\n");
	printf("输入9，取用元素\n"); 
	printf("输入10,修改元素\n");

	for(;;)
	{
		printf("\n请输入指令:"); 
		scanf("%d",&m);
		if(m==0)
		{	
			printf("\n程序结束，谢谢使用\n"); 
			break;
		}
		switch(m)
		{
			case 1:
				int i;
				if((i=InitList(&p))==1)
					printf("\n创建成功\n");
				else
					printf("\n创建失败\n");
				break;
			case 2:
				ListEmpty(p);
				break;
			case 3:
				int n,e;
				printf("\n请输入要插入的位置\n");
				scanf("%d",&n);
				printf("\n请输入要插入的数据\n");
				scanf("%d",&e);
				if((i=ListInsert( &p, n, e))==1)
				{
					printf("\n插入成功\n");
					printl(p);
				}
				else
					printf("\n插入失败\n");
				printf("\n");
				break;
			case 4:
				printf("\n请输入要删除的位置\n");
				scanf("%d",&n);
				if((i=ListDelet( &p, n, &e))==1)
				{
					printf("\n删除成功\n");
					printl(p);
					printf("\n删除的结点中的数值是%d\n",e);
				}
				break;
			case 5:
				if((ListLength(p))==1)
					printf("\n链表不为空\n");
				break;
			case 6:
				printf("\n请输入想要查找的元素\n");
				scanf("%d",&e);
				if((LocatElem( p, e))==0 )
					printf("\n该链表中不存在与之相同的元素\n");
				break;
			case 7:
				if( (ClearList( &p ))==1 )
				{
					printl(p);
				}
				else
					printf("\n清空链表失败\n");
			case 8:
				if( (EliminatList( &p ))==1 )
					printf("\n销毁链表成功\n");
				else
				{
					printf("\n消除链表失败\n");
					printl(p);
				}
				break;
			case 9:
				printf("\n请输入要取用的位置\n");
				scanf("%d",&n);
				if((i=ListTake( &p, n, &e))==1)
				{
					printf("取用成功\n");
					printl(p);
					printf("\n取用的结点中的数值是%d\n",e);
				}
			case 10:
				ElemType newe;
				printf("\n请输入想要修改的元素\n");
				scanf("%d",&e);
				printf("\n请输入修改为几");
				scanf("%d",&newe);
				if((alter( p, e, newe))==0 )
					printf("\n该链表中不存在与之相同的元素\n");
				else
				{
					printf("修改成功\n");
					printl(p);
				}
				break;	
			default:break;
		}
	}
	
	return 0;
}

