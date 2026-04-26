/*逆波兰计算器*/
//输入不支持小数 

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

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
	int StackSize;
}sqStack;

int InitStack( sqStack *s )
{
	s->base = (ElemType *)malloc(STACK_INIT_SIZE * sizeof(ElemType));
	if( !s->base )
	{
		return ERROR;
		exit(0);
	}
	
	s->top = s->base;
	s->StackSize = STACK_INIT_SIZE;
	
	return OK;
}

int Push( sqStack *s,ElemType e )
{
	while( s->top - s->base >= s->StackSize )
	{
		s->base = (ElemType *)realloc( s->base,(s->StackSize + STACKINCREMENT)*sizeof(ElemType));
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

int Pop( sqStack *s,ElemType *e )
{
	if( s->base == s->top )
	{
		return NO;
	}
	
	*e=*--(s->top);
	
	return OK;
}

int Stacklen( sqStack s )
{
	return( s.top - s.base );
}

int PopFu( sqStack *s1, char middle[100],int i)
{
	if(*--(s1->top)==')')
		do
		{
			middle[i++]=' ';
			Pop(s1,&middle[i++]);
		}while(*--(s1->top)!='(');
	else
		s1->top++;
	return i;
}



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
	sqStack s1,s2;
	char c;
	int i=0,k,len;
	char middle[100];
	if(InitStack(&s1))
		printf("建立栈1成功\n");
	if(InitStack(&s2))
		printf("创建栈2成功\n");
	printf("请输入一个算式，以#为结束\n");
	
	len=Stacklen(s1);
	
	
	printf("s1栈中符号个数为%d\n",len);
	
	scanf("%c",&c);
	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else if(c=='+'||c=='-'||c=='*'||c=='/')
		{
			middle[i++]=' ';
			Push(&s1,c);
		}
		else
			Push(&s1,c);
			i=PopFu(&s1,middle,i);
		
		scanf("%c",&c);
	}
	
	getchar();
	len=Stacklen(s1);
	
	
	printf("s1栈中符号个数为%d\n",len);
	
	for(k=0;k<len;k++)
	{
		middle[i++]=' ';
		Pop(&s1,&middle[i++]);
	}
	
	for(k=0;k<=i;k++)
		printf("%c",middle[k]);
		
	NIcount(middle);
	
	return 0;
}

