#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a[1000],b[1000];
	for(int m=0; m<1000; m++)
	{
		a[m]=100;
	}
	
	int N,s;
	scanf("%d",&N);
	
	for(int m=0; m<N; m++)
	{
		scanf("%d",&b[m]);
	}

	int t;
	int k=0;
	for(int m=0; m<N; m++)
	{
		t=b[m];
		for(int i=0; i<N; i++)
		{
			if(t<=a[i])
			{
				a[i] = a[i]-t;
				printf("%d %d\n",t,i+1);
				break;
			}
		}
	}
	
	for(int i=0; i<N; i++)
	{
		if(a[i]!=100) k++;
	}
	printf("%d",k);
	
	return 0;
}
