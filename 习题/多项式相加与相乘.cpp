#include<stdio.h>
void text(int *arr,int range)
{
	int i;
	int tag=0;
	for(i=range;i>0;--i)
    {
        if(arr[i]!=0)
        {
            if(tag)
            {
                printf(" ");
            }
            tag=1;
            printf("%d%d",arr[i],i);
        }
	}
	if(!tag)
    {
        printf("0 0");
    }
    printf("\n");
}
int add(int a[5000],int b[5000],int c[5000])
{


//add 

	int m=2;
	int n=2;
	int k=1;
	while(n<=a[0]*2&&m<=b[0]*2)
	{
		if(a[n]==b[m])
		{
			c[k]=a[n-1]+b[m-1];
			c[k+1]=a[n];
			n=n+2;
			m=m+2;
			k=k+2;
		}
		if(a[n]<b[m])
		{
			c[k]=b[m-1];
			c[k+1]=b[m];
			m=m+2;
			k=k+2;
		}
		if(a[n]>b[m])
		{
			c[k]=a[n-1];
			c[k+1]=a[n];
			n=n+2;
			k=k+2;
		}
	}
	if(n>=a[0]*2)
	{
		while(m<=b[0]*2)
		{
			c[k]=b[m-1];
			c[k+1]=b[m];
			m=m+2;
			k=k+2;
		}
	}
	if(m>=b[0]*2)
	{
		while(n<=a[0]*2)
		{
			c[k]=a[n-1];
			c[k+1]=a[n];
			n=n+2;
			k=k+2;
		}
	}
	c[0]=(k-1)/2;
	return k;
/*	for(int i=0;i<k-1;i++)
	{
		printf("%d ",c[i]);
	}
	printf("%d",c[k-1]);*/
}

int main()
{
	int n=0,k; 
	int a[5000],b[5000],c[5000];
	scanf("%d",&a[n]);
	k=2*a[n];
	while(k--)
	{
		scanf("%d",&a[++n]);
	}
	n=0;
	scanf("%d",&b[n]);
	k=2*b[n];
	while(k--)
	{
		scanf("%d",&b[++n]);
	}
		k=2;
	for(int i=2;i<=a[0]*2;i=i+2)
	{
		for(int j=2;j<=b[0]*2;j=j+2)
		{
			c[k]=a[i]+b[j];
			c[k-1]=a[i-1]*b[j-1];
			k=k+2;
		}
	}
	c[0]=k/2-1;
	int m=c[1];n=c[2];
	int t;
	for(int i=2;i<=c[0]*2-2;i=i+2)
	{
		for(int j=i+2;j<=c[0]*2;j=j+2)
		{
			if(c[i]<c[j])
			{
				t=c[i];
				c[i]=c[j];
				c[j]=t;
				t=c[i-1];
				c[i-1]=c[j-1];
				c[j-1]=t;
			}
			else if(c[i]==c[j])
			{
				c[i-1]=c[i-1]+c[j-1];
				c[j]=0;
				c[j-1]=0;
				c[0]--;
			}
		}
	}

	m=1;
	int i;
	for(i=1;i<k-3;i=i+2)
	{
		if(c[i]!=0)
		{
			printf("%d ",c[i]);
			printf("%d ",c[i+1]);
		}
	}
	if(c[i]!=0)
	{
		printf("%d ",c[i]);
		printf("%d",c[i+1]);
	}
//	printf("%d",c[k-1]);
	printf("\n");

	k=add(a,b,c);
	m=1;
	for(i=1;i<k-3;i=i+2)
	{
		if(c[i]!=0)
		{
			printf("%d ",c[i]);
			printf("%d ",c[i+1]);
		}
	}
		if(c[i]!=0)
	{
		printf("%d ",c[i]);
		printf("%d",c[i+1]);
	}
//	printf("%d",c[k-1]);
/*	for(int i=0;i<=2*a[0];i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
	for(int i=0;i<=2*b[0];i++)
	{
		printf("%d ", b[i]);
	}*/
	if(a[0]==0&&b[0]==0||c[0]==0)
	{
		printf("0 0\n");
		printf("0 0");
	}
	return 0;
}
