//初始条件，链式线性表L已存在，1<=i<=Listlength(L)
//操作结果，找到线性表第i个元素，并用e返回其值

Status GetElem(SqList L,int i,ElemType *e)
{
	int k=1;	//控制循环变量 
	
	while(L->next!=NULL&&k==i)
	{
		L=L->next;
	}
	*e=L->date;
	return OK;
} 
