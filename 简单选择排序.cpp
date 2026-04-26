#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4;
void ssort(int *num,int size)
{
	int m,n,k;
	int x;
	for(m=1;m<size;m++)
	{
		k=m;
		for(n=m+1;n<=size;n++)
		{
			if(num[n]<num[k])
			k=n;
		}
		if(k!=m)
		{
			x=num[m];
			num[m]=num[k];
			num[k]=x;
		}
	}
}
int main()
{
	int m;
	int num[maxn];
	scanf("%d",&m);
	for(int i=1;i<=m;i++)
	{
		scanf("%d",&num[i]);
	}
	ssort(num,m);
	for(int i=1;i<=m;i++)
	{
		printf("%d ",num[i]);
	}
	return 0;
}
