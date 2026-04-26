#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define STACK_INIT_SIZE 20
#define STACKINCREMENT 10


#define OK 1
#define ERROR 0
#define YES 1
#define NO 0
 
typedef char ElemType;
 
 
typedef struct
{
	ElemType *base;
	ElemType *top;
	int StackSize;			//栈的当前容量，而不是真正储存的个数 
}sqStack;

int InitStack( sqStack *s )
{
	s->base=( ElemType  *)malloc(STACK_INIT_SIZE*sizeof(ElemType));
	if( !s->base )
	{
		return ERROR;
		exit(0);
	}
	
	s->top = s->base;
	s->StackSize = STACK_INIT_SIZE; 
	return OK;
}

int StackEmpty( sqStack s )
{
	if( s.top  == s.base )
	{
		return YES;
	}
	else
	{
		return NO;
	}
}

int Push( sqStack *s,ElemType e )
{
	while((s->top)-(s->base) >= s->StackSize )
	{
		s->base = (ElemType *)realloc(s->base ,(s->StackSize+STACKINCREMENT) * sizeof(ElemType));
		if(!s->base )
		{
			return ERROR;
			exit(0);
		}
		s->top = s->base + s->StackSize;
		s->StackSize = s->StackSize + STACKINCREMENT;
	}
	
	*(s->top)= e;
	s->top++;
	
	return OK;
}

void Pop( sqStack *s,ElemType *e )
{
	if(s->base == s->top )
	{
		return ;
	}
	*e = *--(s->top);
}

int StackLength( sqStack s )
{
	return( s.top - s.base );
}

int ClearStack( sqStack *s )
{
	s->top = s->base;
	return OK;
}

int EliminatStack( sqStack *s )
{
	free(s->base);
	if(!s->base)
		return OK;
	else
		return ERROR;
}



int PopFu( sqStack *s1, char middle[100],int i)
{
	
	if(*(--s1->top)==')')
		do
		{
			middle[i]=*--(s1->top);
			s1->top--;
			i++;
		}while(*(s1->top)!='(');
	else
		s1->top++;
	return OK;
}

int NICount(char middle[100],sqStack *s2)
{
	int i=0;
	char c,m,n;
	int num,k;
	c=middle[i];
	while(c!='\n')
	{
		if(c<='9'&&c>='0')
		{
			k=c-48;
			Push(s2,k);
		}
		switch(c)
		{
			case '+':
				Popd(s2,&m);
				Popd(s2,&n);
				Pushd(s2,m+n);
				break;
			case '-':
				Popd(s2,&m);
				Popd(s2,&n);
				Pushd(s2,n-m);
				break;
			case '*':
				Popd(s2,&m);
				Popd(s2,&n);
				Push(s2,m*n);
			case '/':
				Popd(s2,&m);
				Popd(s2,&n);
				Pushd(s2,n/m);
				break;
		}
	}
	Popd(s2,&num);
	return(num);
}
