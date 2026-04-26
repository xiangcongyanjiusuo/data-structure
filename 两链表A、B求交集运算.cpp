#include<stdio.h>
int 链表求交集()
{
	Initlist(*A);
	Initlist(*B);
	scanfbiao(*A);
	scanfbiao(*B);
	int i,n,m;
	n=Listlength(*B);
	for(i=1;i<=n;i++)
	{
		GetElem(*B,i,e);
		if((m=(LocateElem(*A,e))!=0))
			ListInsert(*A,m,e);
	}	
	return 0;
}
