#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4;
void Bin(int *a,int n)
{
	int left;
	int right;
	int mid;
	int x;
	int i,j;
	for(i=2;i<=n;++i)
	{
	    x=a[i];
		left=1;
		right=i-1;
	while(left<=right)
	{
		mid=(left+right)/2;
		if(a[mid]>x)right=mid-1;
		else left=mid+1;
	}
	for(j=i-1;j>=right+1;--j)
	{
		a[j+1]=a[j];
	}
			a[right+1]=x;
	
	}
}
int main()
{
	int m;
	int temp;
	int a[maxn];
	scanf("%d",&m);
	for(int i=1;i<=m;i++)
	{
		scanf("%d",&a[i]);
	 } 
	  Bin(a,m);
	 for(int i=1;i<=m;i++)
	 {
	 	printf("%d ",a[i]);
	 }	
	 return 0;	
} 
