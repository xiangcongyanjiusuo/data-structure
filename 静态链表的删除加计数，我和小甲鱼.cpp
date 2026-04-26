/*删除L中的第i个数据*/
Status ListDelet( staticLinkList L, int i)
{
	int j, k;
	
	
	if(i<1 || i>Listlength(L))
	{
		return error;
	}
	
	k=MAXSIZE-1;
	for(j=0;j<=i-1;j++)		//找到i之前的那个元素 
	{
		k=L[k].cur;
	}
	
	j=L[k].cur;				//找到需要操作的元素，此处与定义一个临时指针temp作用相同
	L[k].cur=L[j].cur;
	
	Free_sLL(L[j]);
	
	return OK;
}

/*将下标为j的空闲节点回收到备用链表*/ 
void Free_sLL(StaticLinkList space, int j)
{
	space[j].cur=space[0].cur;
	space[0].cur=j;
}

/*返回L中数据元素的个数*/
int ListLength(StaticLinkLIst L)
{
	int j = 0;
	int i=L[MAXSIZE-1].cur;
	
	while(i)
	{
		i=L[i].cur;
		j++;
	}
	
	return j;
} 


 
