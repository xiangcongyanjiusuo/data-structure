/*初始条件链式线性表L已存在，1<=i<=Listlength*/
/*操作结果，用e返回L中第i个数据元素的值*/

Status GetElem(LinkList L,int i,ElemType *e)
{
	int j;
	LinkList p;		//定义P是一个指向该链表的指针 
	
	p=L->next;		//第一个为头节点，让P指向第一节点 
	j=1;			//与i比较控制循环 
	
	while(p && j<i)
	{
		p=p->next;
		++j;
	} 
	if(!p && j>i)	//判断P是否为空
	{
		return error;
	}
	
	*e=p->date;		//用*e返回第i个元素的值 
	
	return OK;
	 
} 
