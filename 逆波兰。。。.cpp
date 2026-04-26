/*逆波兰计算器*/
//输入不支持小数，输出支持小数 

#include<stdio.h>
#include<stdlib.h>


#define STACK_INIT_SIZE 20
#define STACKINCREMENT 10


#define OK 1
#define ERROR 0
#define YES 1
#define NO 0



int i=0;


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

int PopFu( sqStack s1, char middle[100])
{
	if(*(--s1.top)==')')
		do
		{
			Pop(&s1,&middle[i++]);
		s1->top++;
		}
	return OK;
}     	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}	while(c!='#')
	{
		/*下面这一步进行中缀表达式转化为后缀表达式*/
		if(c<='9'&&c>='0')
		{
			middle[i]=c;
			i++;
		}
		else 
			Push(&s1,c);
		PopFu(&s1,middle);
		
		scanf("%c",&c);
	}



int main()
{
	sqStack s1,s2;
	char c;
	int k,len;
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
			Push(&s1,c);
		}
		else
			PopFu(s1,middle,i);
	
		scanf("%c",&c);
 }
	
	getchar();
	len=Stacklen(s1);
	
	
	printf("s1栈中符号个数为%d\n",len);
	
	for(k=0;k<len;k++)
	{
		Pop(&s1,&middle[i]);
		i++;
	}
	
	for(k=0;k<=i;k++)
		printf("%c",middle[k]);
	
	return 0;
}


