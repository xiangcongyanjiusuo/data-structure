#include<stdio.h>
#include<string.h>

#define OK 1
#define NO 0


typedef int Status;

Status hw(char *p)
{
	int i,j,n;
	n = strlen(p);
	int m=1;
	for(j=0,i=n-1;j<=(n/2);j++,i--)
	{
		if(*(p+j)!=*(p+i))
			m=0;
	}
	return m;
}

int main()
{
	char a[30];
	
	printf("请输入一个字符串，下面判断它是否是回文串\n");
	scanf("%s",a);
	
	int k;
	k=hw(a);
	
	if(k==1)
		printf("YES\n");
	if(k==0)
		printf("NO\n");
}
