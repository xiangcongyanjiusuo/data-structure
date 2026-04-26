//最短路径（迪杰斯特拉算法）
void Dijkstra(MGraph g,int v)	//v为原点编号 
{
	int dist[MAXV],path[MAXV];
	int s[MAXV];
	int mindis,j,i,u;
	
	for(i=0;i<g.n;i++)
	{
		dist[i]=g.edges[v][i];	//距离初始化
		s[i]=0;					//s[]置空
		if(g.edges[v][i]<INF)	//距离初始化 
		{
			path[i]=v;			//顶点v到i有边时 
		} 
		else
			path[i]=-1;			//顶点v到i没边时 
	}
	
	for(i=0;i<g.n;i++)			//循环n-1次
	{
		mindis=INF;
		
		for(j=0;j<g.n;j++)
		{
			if(s[j]==0 && dist[j]<mindis)
			{
				u=j;
				mindis=dist[j];
			}
			s[u]=1;				//顶点u加入S中
			for(j=0;j<g.n;j++)		//修正不在s中的顶点的距离
				if(s[j]==0)
					if(g.edges[u][j]<INF && dist[u]+g.edges[u][j]<dist[j]) 		//重点是要知道只有新加入顶点相邻的顶点距离才可能需要纠正 
					{
						dist[j]=dist[u]+g.edges[u][j];
						path[j]=u;
					}
		}
	}
	Dispath(dist,path,s,g.n,v);		//输出最短路径 
} 
