#include<stdio.h>
int main()
{
	int a[1000],b[1000];
	int heada=0 ,reara=0,
		headb=0 ,rearb=0;
		
	int num;
	int x;
	scanf("%d",&num);
	if(num==0)
	{
		printf("0");
		return 0;
	}
	else if(num==1)
	{
		scanf("%d",&x);
		if(x%2==0)
		{
			b[rearb++]=x;
		}
		else
		{
			a[reara++]=x;
		}
		if(heada==reara&&headb!=rearb)
		{
		printf("%d",b[headb++]);
		}
		else if(headb==rearb&&heada!=reara)
		{
		printf("%d",a[heada++]);
		}
		return 0;
	}
	for(int i=0;i<num;i++)
	{
		scanf("%d",&x);
		if(x%2==0)
		{
			b[rearb++]=x;
		}
		else
		{
			a[reara++]=x;
		}
	}
	
	if(heada!=reara&&headb!=rearb)
	{
		printf("%d",a[heada++]);
		printf(" %d",a[heada++]);
		printf(" %d",b[headb++]);
	}
	else if(heada==reara&&headb!=rearb)
	{
		printf(" %d",b[headb++]);
	}
	else if(headb==rearb&&heada!=reara)
	{
		printf(" %d",a[heada++]);
	}
	for(int i=1;i<num;i++)
	{
		if(heada!=reara&&headb!=rearb)
		{
			printf(" %d",a[heada++]);
			printf(" %d",a[heada++]);
			printf(" %d",b[headb++]);
		}
		else if(heada==reara&&headb!=rearb)
		{
			printf(" %d",b[headb++]);
		}
		else if(headb==rearb&&heada!=reara)
		{
			printf(" %d",a[heada++]);
		}
	}
	return 0;
}
