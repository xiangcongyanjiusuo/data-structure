#include<stdio.h>
#include<string.h>
const int maxn=1e6+100;
const int max2=1e5+100;
char S[maxn];
char T[max2];
typedef char * string;

void get_NEXT( string T, int* next )
{
	int j=0;
	int i=1;
	next[1]=0;
	while( i<T[0] )
	{
		if( T[i]==T[j] || 0==j )
		{
			i++;
			j++;
		/*	next[i] = j;*/			//开始版本，下面为改进版本 
		 	if( T[i] != T[j] )
		 	{
		 		next[i] = j;
			}
			else
			{
				next[i] = next[j];
			}
		}
		else
		{
			j = next[j];	//回溯 
		}
	}
}

//返回字串T在主串S第pos个字符之后的位置 
int index_KMP( string S, string T, int pos )
{
	int i=pos;
	int j=1;
	int next[225];
	
	get_NEXT( T, next);
	
	while( i<=S[0] && j<=T[0] )
	{
		if( S[i]==T[j] || 0==j )
		{
			i++;
			j++;
		}
		else
		{
			j=next[j];
		}
	}
	
	if(j>T[0])
	{
		return (i-T[0]);
	}
	else
	{
		return 0;
	}
}


int main()
{
	gets(S); 
	int a,b;
	a=strlen(S)-1;
	b=a+1;
	for(;a>=0;a--)
	{
		S[a+1]=S[a];
	}
	S[0]=b;

	int n,k;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		gets(T);
		a=strlen(T)-1;
		b=a+1;
		for(;a>=0;a--)
		{
			T[a+1]=T[a];
		}
		T[0]=b;
		k=index_KMP(S,T,1);
		if(k!=0)
		{
			printf("%s\n",S+k);
		}
		else
		{
			printf("Not Found\n");
		}
	}
	return 0;
}
