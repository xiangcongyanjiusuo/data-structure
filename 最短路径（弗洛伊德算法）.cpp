//最短路径（弗洛伊德算法）
void Floyd(MatGraph g)	//求每对顶点之间的最短路径 
{
	int A[MAXVEX][MAXVEX];		//建立A数组
	int path[MAXVEX][MAXVEX];	//建立path数组
	int i,j,k;
	
	for(i=0;i<g.n;i++)			//A和path数组的初始化 
		for(j=0;j<g.n;j++)
		{
			A[i][j]=e.edges[i][j];
			if(i!=j && g.edges[i][j]<INF)
				path[i][j]=i;		//i和j顶点之间有一条边时
			else
				path[i][j]=-1; 		//i和j顶点之间没有一条边时 
		} 
		
	for(k=0;k<g.n;k++)				//求Ak[i][j] :循环n-1次 
	{
		for(i=0;i<g.n;i++)
		{
			for(j=0;j<g.n;j++)
			{
				if(A[i][j]>A[i][k]+A[k][j])		//找到更短路径
				{
					A[i][j]=A[i][k]+A[k][j];	//修改路径长度
					path[i][j]=path[k][j];		//修改最短路径为经过顶点k 
				} 
			}
		}
	} 
	
} 
