#include<stdio.h>
int main()
{
	int n;
	int a[10];
	
	scanf("%d",&n);
	for(int m=0;m<n;m++)
	{
		scanf("%d",&a[m]);
	}
	
	int t=a[0],k=0;
	for(int m=0;m<n-1;m++)
	{	
		if(a[m+1]>t)
		{
			t=a[m+1];
			k=m+1;
		}
	}
	
	printf("%d %d",t,k);
	
	return 0;
}
