#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+100;
int num[maxn];
void qsort(int l,int r,int a[])
{
	int mid=a[(l+r)/2];
	int i=l,j=r;
	do{
		while(a[i]<mid)i++;
		while(a[j]>mid)j--;
		if(i<=j)
		{
			swap(a[i],a[j]);
			i++;
			j--;
		}
	}while(i<=j);
	if(l<j)qsort(l,j,a);
	if(i<r)qsort(i,r,a);
}
int main()
{
	int n;
	scanf("%d",&n);
    for(int i=1;i<=n;i++) 
	scanf("%d",&num[i]);
    qsort(1,n,num);
    for(int i=1;i<=n;i++) 
	{
		if(i==n)printf("%d\n",num[i]);
		else printf("%d ",num[i]);
	}
	return 0;
}
