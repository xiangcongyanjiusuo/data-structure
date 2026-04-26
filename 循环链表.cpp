#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef int ElemType;
typedef struct
{
	ElemType *base; // 用于存放内存分配基地址
  	                      // 这里你也可以用数组存放
	int front;
	int rear;
}cycleQueue;


void initQueue(cycleQueue *q)
{
	q->base = (ElemType *) malloc (MAXSIZE * sizeof(ElemType));
	if( !q->base )
	exit(0);
	q->front = q->rear = 0;
}

void InsertQueue(cycleQueue *q, ElemType e)
{
	if( (q->rear+1)%MAXSIZE == q->front )
	return; // 队列已满
	q->base[q->rear] = e;
	q->rear = (q->rear+1) % MAXSIZE;
}

void DeleteQueue(cycleQueue *q, ElemType *e)
{
	if( q->front == q->rear )
	return ; // 队列为空
	*e = q->base[q->front];
	q->front = (q->front+1) % MAXSIZE;
}

void ReadQueue(cycleQueue *q, ElemType *e)
{
	if( q->front == q->rear )
	return ; 
	*e = q->base[q->front];
}

void printQueue(cycleQueue *q)
{
	printf("\n");
	if( q->front == q->rear )
	return ; 
	int i;
	i = q->front;
	while( i%MAXSIZE != q->rear )
	{
		printf("%d ",q->base[i]);
		i++;
	}
}
int main()
{
	ElemType e,m;
	cycleQueue q;
	
	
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
	
	printf("\n请插入一个元素:");
	scanf("%d",&e);
	InsertQueue( &q, e );
	printQueue( &q );
	
    printf("\n打印队列中的元素：");
    while( q.front != q.rear )
    {
        DeleteQueue( &q, &e );
        printf("%d ", e);
    }

    return 0;		
}

