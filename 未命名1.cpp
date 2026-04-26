#include<bits/stdc++.h>
#include<stdio.h> 
using namespace std;
const int MAXSIZE=100;
typedef struct LNode *List;
struct LNode{
	int num[MAXSIZE];
	int Last;
};          
struct LNode L;  
List Ptrl; 

List MakeEmpty() 
{
	List Ptrl;  
	Ptrl=(List)malloc(sizeof(struct LNode));  
	Ptrl->Last=-1; 
	return Ptrl;
}

int Find(int X,List Ptrl)
{
	int i=0;
	while(i<=Ptrl->Last&&Ptrl->num[i]!=X)
	i++;
	if(i>Ptrl->Last)return -1; 
	else return i;
 } 
 
 void insert(int X,int i,List Ptrl)
 {
 	int j;
 	if(Ptrl->Last==MAXSIZE-1)
 	{
 		printf("表满\n");
 		return ;
	 }
	 if(i<1||i>Ptrl->Last+2) 
	 {
	 	printf("位置不合法\n");
		 return ;
	}
	for(j=Ptrl->Last;j>=i-1;j--)
	{
		Ptrl->num[j+1]=Ptrl->num[j];
	}
	Ptrl->num[i-1]=X;
	Ptrl->Last++; 
		return;
 }
 
 void Delete(int i,List &Ptrl)
 {
 	int j;
 		 if(i<1||i>Ptrl->Last+1)
	 {
	 	printf("不存在第%d个元素\n",i);
		 return ;
	}
	for(j=i;j<=Ptrl->Last;j++)
	{
		Ptrl->num[j-1]=Ptrl->num[j];
	}
	Ptrl->Last--;
	return;
 }
void met(List p1,List p2,List p3)
{

	int i=0,j=0,s=0;
	while(i<=p1->Last&&j<=p2->Last)
	{
		if(p1->num[i]<=p2->num[j])
		{
			p3->num[s] = p1->num[i];
			i++;s++;
		//	cout<<p3->num[s]<<" *";
		}
		else if(p1->num[i]>p2->num[j])
		{
			p3->num[s++]=p2->num[j];
			j++;
		//	cout<<p3->num[s]<<" ";
		}
	 } 
	 if(i>p1->Last){
	 	for(;j<=p2->Last;j++)
	 	{
			p3->num[s++]=p2->num[j];
			//cout<<p3->num[3];	 		
		 }
	 }
	 else{
	 		for(;i<=p1->Last;i++)
	 	{
			p3->num[s++]=p1->num[i];	
			// cout<<p3->num[s]; 		
		 }
	 }
	p3->Last=s-1;
	 //return p3;
}
void print(List p)
{
	for(int i=0;i<=p->Last;i++)
	{
		printf("%d ",p->num[i]);
	}
	printf("\n");
}
void change(int x,int y,List &Ptrl)
{
	int flag=0;int i=0;
	while(i<=Ptrl->Last&&flag!=1)
	{
        if(Ptrl->num[i]==x)
		{Ptrl->num[i]=y;flag=1;}
		i++;
	}
	//return p;
}

int main()
{
	List P;
	int a,b;
	int d1,d2;
	List p1,p2,p3;
	int data;
	int mark;
	int ans;
	int res;
	P=MakeEmpty();
	scanf("%d",&mark);
	for(int i=1;i<=mark;i++)
	{
		scanf("%d",&data);
		insert(data,i,P);
	}
	printf("遍厉:\n");
	print(P);
	printf("\n");
	printf("表长为%d\n",P->Last+1); 
	printf("查询\n");
	scanf("%d",&res);
	ans=Find(res,P);
	printf("%d\n",ans);
	printf("改变：\n");
	scanf("%d %d",&a,&b);
	change(a,b,P); 
	print(P);
	printf("插入 删除:\n");
	insert(a,1,P);
	Delete(3,P);
	print(P);
	printf("合并\n");
	p1=MakeEmpty();
	p2=MakeEmpty();
	p3=MakeEmpty();
	scanf("%d",&d1);
	for(int i=1;i<=d1;i++)
	{
		scanf("%d",&data);
		insert(data,i,p1);
	}
	scanf("%d",&d2);
	for(int J=1;J<=d2;J++)
	{
		scanf("%d",&data);
		insert(data,J,p2);
	}
	met(p1,p2,p3);
	print(p3);
	return 0;
 }

