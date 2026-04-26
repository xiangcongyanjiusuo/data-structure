#include<stdio.h>
#include<stdlib.h>

#define MAXVEX 100			//最大顶点数
#define INFINITY 65535			//用65535来代表无穷大

typedef struct
{
	char vexs[MAXVEX];			//顶点表
	int arc[MAXVEX][MAXVEX];	//邻接矩阵
	int numVextexes,numEdges;	//图中当前的顶点数和边数 
} MGraph;

//建立无向网图的邻接矩阵
void CreateMGraph(MGraph *G)
{
	int i,j,k,w;
	
	printf("请输入顶点数和边数:\n");
	scanf("%d %d",&G->numVextexes ,&G->numEdges );
	
	for( i=0 ;i < G->numVextexes ; i++ )
	{
		scanf("%c",&G->vexs[i]);
	}
	
	for( i=0; i < G->numVextexes ; i++ )
	{
		for( j=0 ; j < G->numVextexes ; j++)
		{
			G->arc[i][j] = INFINITY;					//邻接矩阵初始化 
		}
	}
	
	for( k=0 ; k < G->numEdges ; k++ )					//这只是个例子，提高用户体验需要改善 
	{
		printf("请输入边（Vi，Vj）上的下标i,下标j和对应的权w：\n");
		scanf("%d %d %d",&i,&j,&w);
		G->arc[i][j] = w;
		G->arc[j][i] = G->arc[i][j];		//是无向网图，对称矩阵 
	} 
} 


int main()
{
	MGraph G;
	CreateMGraph(&G);
	return 0;
}
