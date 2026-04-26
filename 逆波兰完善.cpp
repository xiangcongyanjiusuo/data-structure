/*逆波兰计算器*/
//支持小数 

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>


#define STACK_INIT_SIZE 20
#define STACKINCREMENT 10


#define OK 1
#define ERROR 0
#define YES 1
#define NO 0






typedef double ElemTyped;

typedef struct
{
	ElemTyped *base;
	ElemTyped *top;
	int StackSize;
}sqStackd;

int InitStackd( sqStackd *s )
{
	s->base = (ElemTyped *)malloc(STACK_INIT_SIZE * sizeof(ElemTyped));
	if( !s->base )
	{
		return ERROR;
		exit(0);
	}
	
	s->top = s->base;
	s->StackSize = STACK_INIT_SIZE;
	
	return OK;
}

int Pushd( sqStackd *s,ElemTyped e )
{
	while( s->top - s->base >= s->StackSize )
	{
		s->base = (ElemTyped *)realloc( s->base,(s->StackSize + STACKINCREMENT)*sizeof(ElemTyped));
		if( !s->base )
		{
			return ERROR;
			exit(0);
		}
		s->top = s->base + s->StackSize;
		s->StackSize = s->StackSize + STACKINCREMENT; 
	}
	
	*(s->top) = e;
	s->top++; 
	
	return OK;
}

int Popd( sqStackd *s,ElemTyped *e )
{
	if( s->base == s->top )
	{
		return NO;
	}
	
	*e=*--(s->top);
	
	return OK;
}

int Stacklend( sqStackd s )
{
	return( s.top - s.base );
}





int NIcount(char middle[100])
{
	sqStackd s2;
	if(InitStackd(&s2)==1)
		printf("建造栈2成功\n");
	char c,j=0,k=0;
	char str[10];
	double d,e;
	
	c=middle[k++];
	while(c!='#')
	{
		while(isdigit(c)||c=='.')		//用于过滤数字 
		{
			str[j++]=c;
			str[j]='\0';
			if(j>=10)
			{
				printf("出错，输入的单个数据过大\n");
				return -1; 
			}
			c=middle[k++];
			if(c==' ')
			{
				d=atof(str);
				printf("%f\n",d);
				Pushd(&s2,d);
				j=0;
				break;
			}
		}
		switch(c)
		{
			case '+':
				Popd(&s2,&d);
				Popd(&s2,&e);
				Pushd(&s2,d+e);
				break;
			case '-':
				Popd(&s2,&d);
				Popd(&s2,&e);
				Pushd(&s2,e-d);
				break;
			case '*':
				Popd(&s2,&d);
				Popd(&s2,&e);
				Pushd(&s2,d*e);
				break;
			case '/':
				Popd(&s2,&d);
				Popd(&s2,&e);
				Pushd(&s2,e/d);
				break;
			default:break;
		}
		c=middle[k++];
	}
		
	Popd(&s2,&d);
	printf("最终结果为%f",d);
	
	return 0; 
}

int main()
{
	char middle[100];
	gets(middle);
	NIcount(middle);
	return 0;
}
	
	
	
	
	



