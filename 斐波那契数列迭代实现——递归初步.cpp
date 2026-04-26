#include<stdio.h>
#include<stdlib.h>
int main()
{
	int i,a[40];
	for(i=0;i<40;i++)
	{
		if(i==0||i==1)
		{
			a[i]=i;
			continue;
		}
		else
		{
			a[i]=a[i-1]+a[i-2];
		}
	}
	for(i=0;i<40;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}

