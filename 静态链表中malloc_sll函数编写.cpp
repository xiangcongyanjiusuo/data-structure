/*获得空闲的空间分量的下表：malloc_sll函数*/ 
int malloc_sll(StaticLinkList space)
{
	int i=space[0].cur;
	if(space[0].cur)	//判断是否存在
		space[0].cur=space[i].cur;	
			//把它的下一个分量用来作为备用
	return i; 
} 
