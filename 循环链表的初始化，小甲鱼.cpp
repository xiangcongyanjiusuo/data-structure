/*初始化循环链表*/
void  ds_init(node **pNode)
{
	int item;
	node *temp;
	node *target;
	
	
	printf("输入节点的值，输入0完成初始化\n");
	
	while(1)		//用 return 来结束循环
	{
		scanf("%d",&item);
		fflush(stdin);			//清空缓存区
		
		if(item==0)
		{
			return;
		}
		
		if((*pNode)==NULL)
		{ /*循环链表中只有一个结点*/
			*pNode=(node*)malloc(sizeof(struct CLinkList));
			if(!(*pNode))
				exit(0);
			(*pNode)->date = item;
			(*pNode)->next = *pNode; 
		}
		else
		{
			/*找到next指向第一个的结点，即找到最后一个结点*/
			for(target = (*pNode) ; target->next!=(*pNode) ; target=target->next) 
			    ;
				
			/*生成一个新结点*/
			temp = (node *)malloc(sizeof(struct CLinkList));
			
			if(!temp)
				exit(0);
			
			temp->date=item;
			temp->next=*pNode;
			target->next=temp;	 
		}
	}
}
