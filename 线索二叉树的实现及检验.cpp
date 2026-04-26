#include<stdio.h>
#include<stdlib.h>

typedef char ElemType;

//线索存储标志位
//Link(0)：表示指向左右孩子的指针
//Thread(1):表示指向前驱后继的线索 
typedef enum{ Link , Thread } PointerNag;

typedef struct BiThrNode
{
	ElemType data;
	BiThrNode *lchild,*rchild;
	PointerNag	ltag;
	PointerNag  rtag;
} BiThrNode, *BiThrTree; 

//全局变量，始终指向刚刚访问过的结点
BiThrTree pre; 

//创建一棵二叉树，约定用户遵照前序遍历的方式输入数据 
void CreateBiThrTree( BiThrTree *T )
{
	char c;
	
	scanf("%c",&c);
	
	if( ' ' == c )
	{
		(*T) = NULL;
	}
	
	else
	{
		(*T) = (BiThrTree)malloc(sizeof(BiThrNode));
		(*T)->data = c;
		(*T)->ltag = Link;
		(*T)->rtag = Link;
		CreateBiThrTree(&(*T)->lchild);
		CreateBiThrTree(&(*T)->rchild);
	}
	
}

//中序遍历线索化 
void InThreading( BiThrTree T )
{
	if( T )
	{
		InThreading( T->lchild );
		if( !T->lchild )
		{
			T->ltag = Thread;
			T->lchild = pre;
		}
		if( !pre->rchild )
		{
			pre->rtag = Thread;
			pre->rchild = T;
		}
		pre = T;
		
		InThreading( T->rchild ); 
	}
}

void InOrderThreading( BiThrTree *p , BiThrTree T )
{
	(*p) = (BiThrTree)malloc(sizeof(BiThrNode));
	(*p)->ltag = Link;
	(*p)->rtag = Thread;
	
	if( !T )
	{
		(*p)->lchild = (*p);
	}
	else
	{
		(*p)->lchild = T;
		pre = (*p);
		InThreading( T );
		pre->rtag = Thread;
		pre->rchild = (*p);
		(*p)->rchild = pre;
	}
}

void visit(char c)
{
	printf("%c",c);
}

//检验：中序遍历二叉树，非递归
void InOrderTraverse( BiThrTree P )		//传入的是头节点 
{
	BiThrTree t;
	t = P->lchild;
	if( t!=P )							//t=p有两种情况：此处为1：树是空树，头指针的左孩子还是头指针 
	{
		while( t->ltag == Link )
		{
			t = t->lchild;
		}
	}
	
	while( t!=P )						//2：判断是否结束因为最后一个元素的右孩子还是头指针 
	{
		visit( t->data );
		
		t = t->rchild;
	} 
} 



int main()
{
	BiThrTree P , T = NULL;
	
	CreateBiThrTree( &T );
	InOrderThreading( &P , T );
	
	InOrderTraverse( P );
	return 0;
}


















