#include<stdio.h>
struct List{
	int a[1000];
	int size;
}b;
int main()
{
	List b;
	int n,m;
	
	scanf("%d %d",&n,&m);
	for(int i=0; i<n; i++)
	{
		scanf("%d",&b.a[i]);
	}
	
	for(int i=0; i<m; i++)
	{
		b.a[n+i]=b.a[i];
	}
	
	for(int i=m-1; i<m+n; i++)
	{
		b.a[i-m]=b.a[i];
	}
	

	printf("%d",b.a[0]);
	for(int i=1; i<n; i++)
	{
		printf(" %d",b.a[i]);
	} 
	
	return 0;
}
