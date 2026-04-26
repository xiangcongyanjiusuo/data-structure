#include<stdio.h>
#include<stdlib.h> 
int main()
{
	int a[10],i,k;
	for(i=0;i<10;i++)
	{
		a[i]=i;
	}
	int top,tool,mid;
	top=0;
	tool=9;
	printf("请输入要查找的值:");
	scanf("%d",&k);
	while(a[mid]!=k&&tool-top!=1)
	{
		mid=top+(tool-top)/2;
		if(a[mid]>k)
			tool=mid;
		if(a[mid]<k)
			top=mid;
	}
	
	if(tool-top==1)
		printf("没有要查找的元素\n");
	else
		printf("%d",mid);
	return 0;
}



