/*用循环链表解决约瑟夫问题*/

#include<stdio.h>
#include<stdlib.h>

#define OK     1
#define ERROR  0
#define YES    1
#define NO     0

typedef struct LinkList
{
	int data;
	struct LinkList *next;
}ListNode,*List;


int main()
{
	int i=1,k,n;
	LinkList L;
	ListNode *p,*q,*head,*rear;
	head = &L;
	while(i<=41)
	{
		if( i==1 )
		{
			p = (List)malloc(sizeof(struct LinkList));
			if( !p )
			{
				printf("申请空间失败\n");
				exit(0); 
			}
			p->data = i;
			head->next = p;
			i++;
		}
		else
		{
			q = (List)malloc(sizeof(struct LinkList));
			if( !q )
			{
				printf("申请空间失败\n");
				exit(0); 
			}
			q->data = i;
			p->next = q;
			p = q;
			i++;
		}
	}
	
	rear = p;
	rear->next = head->next;			//创建循环链表 
	
	
	i = 1;
	n=41;
	p = rear->next;
	while( n )
	{
		if(i==2)
		{
			q = p->next;
			p->next = q->next;
			k =	q->data;
			printf("%d ",k);	
			i = 1;
			p = p->next; 
			free(q);
			n--;
		}
		p = p->next;
		i++;
	} 
	
	
	return 0;
} 
