//创建平衡二叉树 
#define	LH 1
#define EH 0
#define RH -1


typedef struct BiTNode
{
	int data;
	int bf;
	struct BiTNode *lchild,*rchild;
} BiTNode,*BiTree;


void R_Rotate(BiTree *p)		//右旋 
{
	BiTree L;
	L = (*p)->lchild;
	(*p)->lchild = L->rchild ;
	L->rchild = (*p);
	*p = L;
}

void L_Rotate(BiTree *p)		//左旋 
{
	BiTree L;
	L = (*p)->rchild;
	(*p)->rchild = L->lchild ;
	L->lchild = (*p);
	*p = L;
} 



void LeftBalance(BiTree *T)		//此处 T 为不平衡点 
{
	BiTree L,Lr;		// L 为毗邻 T 的左孩子，Lr 为毗邻 L 的右孩子
	L = (*T)->lchild;
	
	
	switch( L->bf )			//这里 L->bf 不可能为 EH ,因为是先为 L 连接一个孩子结点，再判断 L->bf   
	{
		case LH: 
			(*T)->bf = L->bf = EH;
			R_Rotate(T);
			break;
		case RH:
			Lr = L->rchild;
			switch( Lr->bf )
			{
				case LH:
						(*T)->bf = RH;
						L->bf = EH;
						break;
				case EH:
						(*T)->bf = L->bf = EH;
				case RH:
						(*T)->bf = EH;
						L->bf = LH;
						break;
			}
			Lr->bf = EH;
			L_Rotate(&(*T)->lchild);
			R_Rotate(T);
	}  
} 



int InsertAVL(BiTree *T, int e, int *taller)
{
	if( !T )		//创建一个新的结点或新创建一棵树 
	{
		*T = (BiTree)malloc(sizeof(BiTNode));
		(*T)->data = e;
		(*T)->lchild = (*T)->rchild = NULL;
		(*T)->bf = EH;
		*taller = TRUE; 	//新增结点T 
	}
	
	else
	{
		if(e == (*T)->data)
		{
			*taller = FALSE;
			return FALSE;
		}
		if(e < (*T)->data)
		{
			if(!InsertAVL(&(*T)->lchild, e, taller))
			{
				return FALSE;
			}
			if(*taller)			//每次插入一个结点后修改结点的bf值及平衡调整 
			{
				switch((*T)->bf)
				{
					case LH:
						LeftBalance(T);	
						*tallor = FALSE; 	//插入的结点处理完毕将 *tallor 初始化
						break;
					case EH:
						(*T)->bf = LH;
						*tallor = TRUE;		//回到上一个根节点，递归的关键 
						break;
					case RH:
						(*T)->bf = EH;
						*tallor = FALSE;	//插入的结点处理完毕将 *tallor 初始化 
						break;
				} 
			}
		}
		else
		{
			if(!InsertAVL(&(*T)->rchild, e, taller))
			{
				return FALSE;
			}
			if(*taller)
			{
				switch((*T)->bf)
				{
					case LH:
						(*T)->bf = EH;
						*tallor = FALSE;
						break;
					case EH:
						(*T)->bf = RH;
						*tallor = TRUE;
						break;
					case RH:
						RightBalance(T);
						*tallor = FALSE;
						break;
				}
			}			
		}
	}
}
