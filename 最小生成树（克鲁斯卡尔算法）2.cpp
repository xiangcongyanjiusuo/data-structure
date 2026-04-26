//最小生成树（克鲁斯卡尔算法）2
void Kruskal(MGraph g)
{
	int i,j,u1,v1,sn1,sn2,k;
	int vest[MAXV];
	Edge E[MaxSize];		//存放所有边
	k=0;					//E数组的下标从0开始记
	for(i=0;i<g.n;i++)		//由g产生的边集E 
	{
		for(j=0;j<g.n;j++)
		{
			if(g.edges[i][j]!=0 && g.edges[i][j]!=INF)
			{
				E[k].u=i; E[k].v=j; E[k].w=g.edges[i][j];
				k++
			}
			
		}
	}
	InerSort(E,g,e);	//用直接插入顺序对E数组按权值递增排序
	for(i=0;i<g.n;i++)	//初始化辅助数组 
	{
		vest[i]=i;
	} 
	k=1;				//k表示当前构造生成树的第几条边
	j=0;				//E中边的下标，初始值为0
	while(k<g.n)		//生成边数小于n时循环 
	{
		u1=E[j].n,v1=E[j].v;		//取一条边的头尾顶点
		sn1=vest[u1];
		sn2=vest[v1];				//分别得到两个顶点所属的集合编号
		if(sn1!=sn2) 				//两顶点属于不同的集合 
		{
			printf("(%d, %d ) %d\n",u1,v1,E[j].w);
			k++;					//生成边数增1
			for(i=0;i<g.n;i++)		//两个集合统一编号 
			{
				if(vest[i]==sn2)	//集合编号为sn2的改为sn1; 
				{
					vest[i]=sn1;	
				}
			}
		}
		j++;						//扫描下一条边 
	} 
}
 
