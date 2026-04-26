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
	struct DualNode *prior;
	struct DualNode *next;
} DualNode,*DualLinkList;



Status InitList( DualLinkList L )
{
	DualLinkList head;
	DualNode *p,*q;
	int k;
	head = L;
	p = head;
//	head->prior = NULL;
	head->next =NULL;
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



int main()
{
	DualLinkList L;
	InitList(L);
	
	return 0;
} 
