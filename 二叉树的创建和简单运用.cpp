#include<stdio.h>
#include<stdlib.h>

typedef char ElemType;

typedef struct BiTNode
{
	char data;
	struct BiTNode *lchild,*rchild;
} BiTNode, *BiTree;

//下面创建一棵二叉树 ：默认前序输入 
void CreatBiTree( BiTree *T )
{
	char c;
	
	scanf("%c",&c);
	
	if( ' '==c )
	{
		(*T) = NULL;
	}
	
	else
	{
		(*T) = ( BiTree )malloc(sizeof(BiTNode));
		(*T)->data = c;
		CreatBiTree(&(*T)->lchild);
		CreatBiTree(&(*T)->rchild); 
	}
}

//输出操作 
void visit( char a , int n )
{
	printf("%c位于第%d层\n",a,n);
}


//下面遍历二叉树 
void PreOrderTraverse( BiTree T , int level )
{
	if( T )
	{
		visit( T->data , level );
		PreOrderTraverse( T->lchild , level+1 );
		PreOrderTraverse( T->rchild , level+1 );
	}
}

int main()
{
	int level = 1;
	BiTree T=NULL;
	
	CreatBiTree( &T );
	PreOrderTraverse( T , level );
	
	return 0;
}













