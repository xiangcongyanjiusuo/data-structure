#include<stdio.h>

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
	char S[225]=" acrrrggabcddz";
	S[0]=13;
	char T[225]=" abc";
	T[0]=3;
	int k;
	k=index_KMP(S,T,1);
	printf("%d ",k);
	return 0;
}
