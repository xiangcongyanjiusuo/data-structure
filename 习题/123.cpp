#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define STACK_INIT_SIZE 100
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

int main()
{
	sqStack s;
	InitStack(&s);
	int len,Bnum=0;
	
	char c;
	char a;
	while(a=getchar()!='.')
	{
	//	for(int i=0;i<100;i++)
	//	{
			if(a=='/*'||a=='('||a=='['||a=='{')
			{
				Push(&s,a);
			}
			else if(a=='*/')
			{
				if(StackLength(s)==0)
			{
					printf("%d",StackLength(s));
					printf("NO\n");
					printf("?-*/");
			}
				else
				{
					Pop(&s,&c);
			printf("%c",c);
					if(c!='/*')
					{
						printf("NO\n");
						printf("%c-?",c);
					}
				}
			}
			else if(a==')')
			{
				if(StackLength(s)==0)
				{
					printf("NO\n");
					printf("?-)");
				}
				else
				{
					Pop(&s,&c);
			printf("%c",c);
					if(c!=')')
					{
						printf("NO\n");
						printf("%c-?",c);
					}
				}
			}
			else if(a==']')
			{
				if(StackLength(s)==0)
				{
					printf("NO\n");
					printf("?-]");
				}
				else
				{
					Pop(&s,&c);
			printf("%c",c);
					if(c!=']')
					{
						printf("NO\n");
						printf("%c-?",c);
					}
				}
			}
			else if(a=='}')
			{
				if(StackLength(s)==0)
				{
					printf("NO\n");
					printf("?-}");
				}
				else
				{
					Pop(&s,&c);
			printf("%c",c);
					if(c!='}')
					{
						printf("NO\n");
						printf("%c-?",c);
					}
				}
		//	}

		}
	}
	if(StackLength(s)!=0)
	{
		Pop(&s,&c);
		printf("NO\n");
		printf("?-%c",c);
	}
	else
	{
		printf("YES");
	}
	return 0;
}
