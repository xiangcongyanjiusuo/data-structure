//假设已存在链表L，1<=i<=ListLength(L)
//操作结果，在L中删除一个数据元素，用e返回其值，顺序线性表长度减一

Status ListDelet(Sqlist *L,int i,ElemType *e)
{
	int k;
	
	if(L->length==0)	//判断线性表符合要求 
	{
		return error;
	}
	if(i<1||i>L->length)	//使i在线性表内
	{
		return error;
	} 
	
	if(i<=L->length)
	{
		/*将i处元素传址给e*/
		
		*e=L->date[i-1];
		
		/*使i之后的元素依次向前移动一位*/
		
		for(k=L->length,k>=i;k--)
		{
			L->date[k-1]=L->date[k];	
		}
	}
	
	L->length--;
	return OK;
}
