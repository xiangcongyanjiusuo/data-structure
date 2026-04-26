//初始条件，顺序线性表L已存在，1<=i<=Listlength(L)
//操作结果，在L中第i个位置之前插入一个新的数据元素e，L长度加一

Status ListInsert(Sqlist *L,int i, ElemType e)
{
	int k;
	
	if(L->length==MAXSIZE||L->length==0)	//顺序线性表已经满了 
	{
		return error;
	}
	if(i<1||i>L->length+1)	//当i不在范围内 
	{
		return error;
	}
	if(i<=L->length)		//若插入数据位置不在表尾 
	{
		/*将要插入位置后数据元素向后移动一位*/
		for(k=L->length-1;k>=i-1;k--) 
		{
			L->date[k+1]=L->date[k];
		}
	}
	
	L->date[i-1]=e;
	k->length++;
	
	return OK;
} 
