#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6;
char a[maxn];
char b[maxn];
int main()
{
	int m;
	scanf("%s",a);
	scanf("%d",&m);
	for(int i=0;i<m;i++)
	{

		scanf("%s",b);
		if((strstr(a,b))!=NULL)
		{
			printf("%s\n",strstr(a,b));
		}
		else
			printf("Not Found\n");
	}
	return 0;
}

