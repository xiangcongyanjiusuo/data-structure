#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

#define STACK_INIT_SIZE 20
#define STACKINCREMENT  10
#define MAXBUFFER       10

typedef char ElemType;
typedef struct
{
    ElemType *base;
    ElemType *top;
    int stackSize;
}sqStack;

void InitStack(sqStack *s)
{
    s->base = (ElemType *)malloc(STACK_INIT_SIZE * sizeof(ElemType));
    if( !s->base )
        exit(0);

    s->top = s->base;
    s->stackSize = STACK_INIT_SIZE;
}

void Push(sqStack *s, ElemType e)
{
    // 栈满，追加空间，鱼油必须懂！
    if( s->top - s->base >= s->stackSize )
    {
        s->base = (ElemType *)realloc(s->base, (s->stackSize + STACKINCREMENT) * sizeof(ElemType));
        if( !s->base )
            exit(0);

        s->top = s->base + s->stackSize;
        s->stackSize = s->stackSize + STACKINCREMENT;
    }

    *(s->top) = e;      // 存放数据
    s->top++;
}

void Pop(sqStack *s, ElemType *e)
{
    if( s->top == s->base )
        return;

    *e = *--(s->top);   // 将栈顶元素弹出并修改栈顶指针
}

int StackLen(sqStack s)
{
    return (s.top - s.base);
}

int main()
{
    sqStack s;
    char c;
    int i;

    InitStack( &s );
	if((i=StackLen(s))!=0)
	{
		printf("\n此时栈中元素有%d个\n",i);
	}
	else 
	{
		printf("\n此时栈空\n");		
	}
	
	c = 'a';
	while(c <= 'e' && c >= 'a')
	{
		Push( &s , c );
		c++;
	}
	if((i=StackLen(s))!=0)
	{
		printf("\n此时栈中元素有%d个\n",i);
	}
	else 
	{
		printf("\n此时栈空\n");
	}
	
	printf("\n打印栈中的元素：");
	while(i)
	{
		Pop( &s , &c );
		printf("\n本次出栈元素为%c\n ",c);
		i--;
	}
	
	if((i=StackLen(s))!=0)
	{
		printf("\n此时栈中元素有%d个\n",i);
	}
	else 
	{
		printf("\n此时栈空\n");
	}
	
	free(&s);

    return 0;
}

