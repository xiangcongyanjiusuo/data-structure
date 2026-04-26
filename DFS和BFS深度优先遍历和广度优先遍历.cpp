//深度优先遍历和广度优先遍历

#include<stdio.h>
#include<stdlib.h>

#define MAX 60		//最大顶点数 
#define QSIZE 40	//队列

typedef enum{
		FALSE,TRUE
}BoolFT; 			//枚举

BoolFT visited[MAX];

typedef char VertexType;
typedef char ElemType;

typedef struct
{
	VertexType vexs[MAX];
	int arcs[MAX][MAX];
	int Vexnum;
	int arcnum;
}MGraph;		//定义无向图结构

void print(MGraph G)
{
	int i,j;
	
	for( i=0 ; i< G.Vexnum ; ++i)
	{
		for( j=0 ; j< G.Vexnum ; ++j)
		{
			printf("%d ",G.arcs[i][j]);
		}
		printf("\n");
	}
	printf("\n\n");
	return ;
}


/*************************无向图创建*************************/ 
void  CreatMGraph(MGraph *G)
{
	VertexType v1,v2;
	int i,j,k;
	
	printf("请输入无向图的顶点数:");
	scanf("%d",&(G->Vexnum));
	printf("\n请输入无向图的边数:");
	scanf("%d",&(G->arcnum));
	
	printf("\n输入每个顶点的信息:\n");
	for( i=0 ; i< G->Vexnum ; i++ )
	{
		getchar();
		G->vexs[i]=getchar();
	}
	
	for( i=0 ; i< G->Vexnum ; ++i )
	{
		for( j=0 ; j< G->Vexnum ; ++j)
		{
			G->arcs[i][j] = 0;
		}
	}

	for( k=0 ; k< G->arcnum ; k++)
	{
		printf("输入第%d条边关联的顶点(Vi,Vj):",k+1);
		getchar();
		v1=getchar();
		getchar();
		v2=getchar();
		
		for(i=0;v1!=G->vexs[i];i++);
		for(j=0;v2!=G->vexs[j];j++);
		
		G->arcs[i][j] = G->arcs[j][i] = 1;
	}
} 

/*************************无向图的深度优先遍历*************************/
int blnum=1; 
void DFS(MGraph G,int v)
{
	printf("\n第%d次深度优先遍历结果为%c",blnum++,G.vexs[v]);
	visited[v] = TRUE;
	int i;
	
	for( i=0 ; i <G.Vexnum ; i++ )
	{
		if( G.arcs[v][i]==1 && !visited[i] )
		DFS(G,i);
	}
}

void DFSTravelse(MGraph G)
{
	int i,v;
	
	for( i=0 ; i< G.Vexnum ; i++)
	{
		visited[i] = FALSE;
	}
	
	for( v=0 ; v< G.Vexnum ; v++ )
	{
		if( !visited[v] )
		{
			DFS(G,v);
		} 
	}
}

/*************************无向图的广度优先遍历*************************/
int BFSnum=1;
typedef struct
{
	VertexType *base;
	int front;
	int rear;
	int queuesize;
}CirQueue;		//循环队列 
/*********队列操作*********/ 
int InitpQueue(CirQueue *q)
{
	q->base = (VertexType *)malloc(sizeof(VertexType)*QSIZE);
	if( !q->base )
	{
		exit(0);
	}
	q->queuesize = QSIZE;
	
	q->front = q->rear =0;
	return 1;
} 

int queueIsEmpty(CirQueue *q)
{
	if(q->front == q->rear ) {return 1;}
	else	{return 0;}
}

int InsertQueue(CirQueue *q,ElemType e)
{
	if((q->rear+1)%q->queuesize == q->front )
	{
		return -1;
	}
	q->base[q->rear] = e;
	q->rear = (q->rear+1) % q->queuesize;
	return 1;
}//入队列 

VertexType deleteQueue(CirQueue *q)
{
	VertexType e;
	if(q->front == q->rear){return -1; }
	 
	e = q->base[q->front];
	q->front = (q->front +1)%q->queuesize;
	return e;
}//出队列 

void BFS(MGraph *G,int v)
{
	int u,w;
	CirQueue Q;
	InitpQueue(&Q);
	printf("\n\n第%d次广度优先遍历结点为%c",BFSnum++,G->vexs[v]);
	visited[v] = TRUE;
	
	InsertQueue(&Q,v);
	while(!queueIsEmpty(&Q))
	{
		u=deleteQueue(&Q);
		for( w=0 ;w< G->Vexnum ; w++ )
		{
			if(G->arcs[u][w]==1 && !visited[w])
			{
				printf("\n第%d次广度优先遍历结点为%c",BFSnum++,G->vexs[w]);
				visited[w] = TRUE;
				InsertQueue(&Q,w);
			}
		}
	}
	
}

void BFSTravelse(MGraph *G)
{
	int i,j;
	
	for( j=0 ; j< G->Vexnum ; j++ )
	{
		visited[j] = FALSE;
	}
	
	for( i=0 ; i< G->Vexnum ; i++ )
	{
		if( !visited[i] )
		{
			BFS(G,i);
		}
	}
}

int main()
{
	MGraph G;
	
	CreatMGraph(&G);
	
	print(G);
	
	DFSTravelse(G);
	
	BFSTravelse(&G);
	
	return 0;
}
