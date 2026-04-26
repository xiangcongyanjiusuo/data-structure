/* 快速找到未知长度链表的中间节点*/

//普通方法：先遍历链表，用n累加，先求出链表的长，再让链表走到n/2的位置


//高级方法：快慢指针，一个指针走一个，另一个走两个

Status GetMidList(LinkList L,Elem *e)
{
	LinkList  search, mid;
	search=mid=L;
	
	while(search->next!=NULL)
	{
		if(search->next->next!=NULL)
		{
			search=search->next->next;
			mid=mid->next;
		}
		else
			search=search->next;
	}
	
	*e=mid->date;
	
	return OK;
} 
