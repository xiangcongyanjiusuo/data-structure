#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4;
void shellinsert(int *num,int n,int dk)
{
	int i,j;
	int x;
	for(i=dk+1;i<=n;i++)
	{
		if(num[i]<num[i-dk])
		{
			x=num[i];
			for(j=i-dk;j>0&&x<num[j];j-=dk)
			{
				num[j+dk]=num[j];
			}
				num[j+dk]=x;
		 } 
	}
}


void shellsort(int *num,int dknum[],int n,int t)
{
	for(int k=0;k<t;k++)
	{
	shellinsert(num,n,dknum[k]);				
	}

}
int main()
{
	int n,m;
	int num[maxn];
	int dnum[maxn];
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&num[i]);
	}
	scanf("%d",&m);
	for(int i=0;i<m;i++)
	{
		scanf("%d",&dnum[i]);
	}
	
	shellsort(num,dnum,n,m);
	for(int i=1;i<=n;i++)
	{
		printf("%d ",num[i]);
	}
		printf("\n");
	return 0;
}
