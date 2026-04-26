#include<stdio.h>
int main()
{
	int a[1000];
	int n,m;
	
	scanf("%d %d",&n,&m);
	for(int i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
	}
	
	for(int i=0; i<m; i++)
	{
		a[n+i]=a[i];
	}
	
	for(int i=m-1; i<m+n; i++)
	{
		a[i-m]=a[i];
	}
	

	printf("%d",a[0]);
	for(int i=1; i<n; i++)
	{
		printf(" %d",a[i]);
	} 
	
	return 0;
}
