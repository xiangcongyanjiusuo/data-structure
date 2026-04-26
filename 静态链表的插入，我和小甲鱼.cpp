/*在静态链表L中第i个元素之前插入新元素*/ 
Status ListInsert( StaticLinkList L , int i , ElemType e)
{
	int i,k,l;
	
	
	k=MAX_SIZE-1;	//k=最后一位的下标
	if(i<1 || i>LengthList(L)+1 )
	{
		return error;
	} 
	
	j=malloc_sll(L);
	if(j)
	{
		L[j].date=e;
		for(l=1 ; l<=i-1 ; l++)		//通过i-1次链表指针循环找到i的前一个（下标），之后开始操作 
		{
			k=L[k].cur;			
		}
	//	L[0].cur=L[j].cur;			//先改变备用链表起始位置 ，但是再malloc函数中写过了，此处不用考虑，只用动态链表思维即可 
		
		
		L[j].cur=L[k].cur;			//先改后，再改前，防止链子断掉 
		L[k].cur=j;
		
		return OK; 
	}
	 
	 return error;
}
