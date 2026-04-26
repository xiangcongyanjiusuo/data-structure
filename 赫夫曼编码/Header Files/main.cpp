#include <stdio.h>
#include <stdlib.h>
#include "huffman.h"

int main(void)
{
	htTree * codeTree = buildTree("aaaaabbbbbbbbbbbbbbbbbbbbbbbbbbbbbcccccccddddddddeeeeeeeeeeeeeefffffffffffffffffffffffggghhhhhhhhhhh");
	
	hlTable * codeTable = buildTable(codeTree);
	
	encode(codeTable,"a");
	
	decode(codeTree,"0011110010001111010001");
	
	return 0; 
}
