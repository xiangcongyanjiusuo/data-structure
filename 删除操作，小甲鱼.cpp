//初始条件，顺序线性表L已存在，1<=i<=Listlength(L)
//操作结果，删除L的第i个数据元素，并用e返回其值，L的长度-1

Status ListDelete(Sqlist *L,int i,ElemType *e)
{
	int k;
	
	if(L->length==0)
	{
		return error;
	}
	if(i<1 || i>L->length)
	{
		return error;
	}
	
	*e=L->date[i-1];
	
	if(i < L->length)
	{
		for(k=i;k<L-length;k++)
		{
			L->date[k-1]=L->date[k];
		}
	}
	
	k->length--;
	
	return OK;
} 
