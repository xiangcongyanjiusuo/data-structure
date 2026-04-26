#include<stdio.h>
#include<string.h>
int main()
{
	char a[30],b[30];

	int i=0;
	for(int i=0;i<30;i++)
	{
		a[i]=64;
		b[i]=64;
	}
	gets(a);
	gets(b);
//	for(int i=0;i<26;i++)
//	{
//		printf("%c ",a[i]);
//		printf("%c ",b[i]);
//	}
	

	int a1[30],b1[30];
	for(int i=0;i<30;i++)
	{
		a1[i]=a[i]-64;
		b1[i]=b[i]-64;				//×Ö·û»¯Êý×Ö 
	}
/*	while(b1[i]>-64)
	{
		
		if(b1[i]-b1[i+1]>=2&&b[i]-b[i+1]<=26)
		{
			printf("Are you kidding me?");
			return 0;
		}
		i++;
	}*/
//	int i=0;
//	for(i=0;i<26;i++)
//	{
//		
//		printf("%d ",a1[i]);
//		printf("%d ",b1[i]);
//	}
	int k=1,t=0,s[26];
	for(i=0;i<26;i++)
	{
		if(b1[i]>k)
		{
			s[t++]=b1[i];
			printf("1->3\n");
		}	
		if(b1[i]==k)
		{
			printf("1->2\n");
			if(t>0)
			{
				t--;
				while(t>=0)
				{
					printf("3->2\n");
					k=s[t--]+1;
			 }
			 t++;
			}
			else
				k++;
		}
	}
	
	return 0;
}
