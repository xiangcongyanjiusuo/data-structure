#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;

typedef struct QNode
{
    ElemType data;
    struct QNode *next;
} QNode, *QueuePtr;

typedef struct
{
    QueuePtr front, rear;
} LinkQueue;

void initQueue(LinkQueue *q)
{
    q->front = q->rear = (QueuePtr)malloc(sizeof(QNode));
    if( !q->front )
        exit(0);

    q->front->next = NULL;
}

void InsertQueue(LinkQueue *q, ElemType e)
{
    QueuePtr p;

    p = (QueuePtr)malloc(sizeof(QNode));
    if( !q->front )
        exit(0);

    p->data = e;
    p->next = NULL;
    q->rear->next = p;
    q->rear = p;
}

void DeleteQueue(LinkQueue *q, ElemType *e)
{
    QueuePtr p;

    if( q->front == q->rear )
        return;

    p = q->front->next;
    *e = p->data;
    q->front->next = p->next;

    if( q->rear == p )
    {
        q->rear = q->front;
    }

    free(p);
}

void ReadQueue(LinkQueue *q,ElemType *e)
{
	QueuePtr p;

    if( q->front == q->rear )
        return;
    
    p = q->front->next;
    *e = p->data;
    
}

void printQueue(LinkQueue *q)
{
	printf("\n");
	QueuePtr p;
	
	p = q->front->next;
	while(p)
	{
		printf("%d ",p->data );
		p = p->next ;
	}
	
}



int main()
{
    ElemType e,m; 
    LinkQueue q;
    

    initQueue(&q);
    printf("请输入数字，以0结束输入：");
    scanf("%d", &e);

    while( e != 0 )
    {
        InsertQueue( &q, e );
        scanf("%d", &e);
    }
    
	
	ReadQueue( &q , &m );
	printf("\n取用元素为%d",m);
	printQueue( &q );
	
	DeleteQueue( &q , &e ); 
	printf("\n删除元素为%d",e);
	printQueue( &q );
	
    printf("\n打印队列中的元素：");
    while( q.front != q.rear )
    {
        DeleteQueue( &q, &e );
        printf("%d", e);
    }

    return 0;
}

