#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "huffman.h"
#include "pQueue.h"


void traverseTree(htNode *treeNode , hlTable **table , int k , char code[256])
{
	if( treeNode->left == NULL && treeNode->right == NULL )
	{
		code[k] = '\0';
		hlNode *aux = (hlNode *) malloc(sizeof(hlNode));
		aux->code = (char *)malloc(sizeof(char)*strlen(code)+1);
		strcpy(aux->code,code);
		aux->symbol = treeNode->symbol;
		aux->next = NULL;
		
		if((*table)->first == NULL)
		{
			(*table)->first = aux;
			(*table)->last = aux;
		}
		else
		{
			(*table)->last->next = aux;		//尾插法 
			(*table)->last = aux;
		}
	}
	
	if(treeNode->left != NULL)
	{
		code[k]='0';
		traverseTree(treeNode->left ,table , k+1 , code);
	}
	
	if(treeNode->right != NULL)
	{
		code[k]='1';
		traverseTree(treeNode->right ,table , k+1 , code);
	}
}


hlTable * buildTable(htTree * huffmanTree)
{
	hlTable *table = (hlTable *) malloc(sizeof(hlTable));
	table->first = NULL;
	table->last = NULL;
	
	char code[256];
	int k=0;
	
	traverseTree(huffmanTree->root,&table,k,code);
	return table;
}



htTree * buildTree(char *inputString)
{
	int * probability = (int *)malloc(sizeof(int)*256);
	
	//临时数组初始化 
	for(int i=0; i<256; i++)
	{
		probability[i]=0;
	}
	//待编码的字符串各个字符出现的次数(priority)	
	for(int j=0; inputString[j]!='\0';j++)
	{
		probability[(unsigned char) inputString[j]]++;
	}
	
	//pQueue队列的头指针 
	pQueue * huffmanQueue;
	initPQueue(&huffmanQueue);
	
	//填充队列 
	for(int k=0; k<256 ; k++)
	{
		if(probability[k] != 0)
		{
			htNode *aux = (htNode *)malloc(sizeof(htNode));		//临时存放树结点（为输入函数/中间过渡） 
			aux->left = NULL;									//aux为待插入结点 
			aux->right = NULL;
			aux->symbol = (char)k;
			
			addPQueue(&huffmanQueue,aux,probability[k]);
		}
	}
	
	free(probability);
	
	//真正创建huffmantree的过程 
	while(huffmanQueue->size != 1)
	{
		int priority = huffmanQueue->first->priority;
		priority += huffmanQueue->first->next->priority; 
		
		htNode *left = getPQueue(&huffmanQueue);
		htNode *right = getPQueue(&huffmanQueue);
		
		htNode *newNode = (htNode *)malloc(sizeof(htNode));
		newNode->left = left;
		newNode->right = right;
		
		addPQueue(&huffmanQueue,newNode,priority);
		
	}
	
	htTree *tree = (htTree *) malloc(sizeof(htTree));
	
	tree->root = getPQueue(&huffmanQueue);
	
	return tree;
	
}


//编码过程 
void encode(hlTable *table,char *stringToEncode)
{
	hlNode *traversal;
	
	printf("Encoding......\n\nInput string : \n%s\nEncoded string : \n",stringToEncode);
	
	for(int i=0; stringToEncode[i]!='\0';i++)
	{
		traversal = table->first;
		while(traversal->symbol != stringToEncode[i])
		{
			traversal = traversal->next;
		}
		printf("%s",traversal->code);
	}
	
	printf("\n");
}


//解码过程 
void decode(htTree *tree, char *stringToDecode)
{
	htNode *traversal = tree->root;
	
	printf("\nDecoding......\n\nInput string : \n%s\n\nDecoded string : \n",stringToDecode);
	
	for(int i=0; stringToDecode[i]!='\0'; i++)
	{
		if(traversal->left == NULL && traversal->right ==NULL)
		{
			printf("%c",traversal->symbol);
			traversal = tree->root;
		}
		
		if(stringToDecode[i] == '0')
		{
			traversal = traversal->left;
		}
		
		if(stringToDecode[i] == '1')
		{
			traversal = traversal->right;
		}
		
		if(stringToDecode[i]!='0' && stringToDecode[i]!='1')
		{
			printf("The input string is not coded correctly!\n");
			return ;
		}
	}
	
	if(traversal->left == NULL && traversal->right == NULL)
	{
		printf("%c",traversal->symbol);
		traversal = tree->root;
	}
	
	printf("\n");
}

