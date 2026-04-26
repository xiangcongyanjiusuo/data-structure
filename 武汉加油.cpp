
/*实现拼字。。。。无法吐槽更多了*/
//希望疫情早日过去，我们能走上街头，繁花与共（缺少我们） 
//引用某个字时用其全拼





#include<bits/stdc++.h>
#include<stdlib.h>
#include<windows.h>
using namespace std;
const int maxn=20;
int kuang[maxn][maxn];
void non(void)
{
	for(int i=0;i<maxn;i++)
	{
		for(int k=0;k<maxn;k++)
		{
			kuang[i][k]=' ';
		}
	}
}
void print(int kuang[maxn][maxn])
{
		for(int i=0;i<maxn;i++)
	{
		for(int k=0;k<maxn;k++)
		{
			printf("%c ",kuang[i][k]);
		}
		printf("\n");
	}
}
void zhong(void)
{
	 for(int i=0;i<maxn;i++)
	{
		for(int k=0;k<maxn;k++)
		{
			if(i==4&&k>2&&k<17)kuang[i][k]='*';
			if(i==5&&k>2&&k<17)kuang[i][k]='*';
			if(i==8&&k>2&&k<17)kuang[i][k]='*';
			if(i==9&&k>2&&k<17)kuang[i][k]='*';
			if(k==3&&i>5&&i<8)kuang[i][k]='*';
			if(k==4&&i>5&&i<8)kuang[i][k]='*';
			if(k==15&&i>5&&i<8)kuang[i][k]='*';
			if(k==16&&i>5&&i<8)kuang[i][k]='*';
			if(k==9&&i>0&&i<18)kuang[i][k]='*';
			if(k==10&&i>0&&i<18)kuang[i][k]='*';
		}
	}
}

void xi()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	kuang[1][7]='*';
	kuang[1][12]='*';
	kuang[2][8]='*';
	kuang[2][11]='*';
	kuang[3][9]='*';
	kuang[3][10]='*';
	kuang[4][8]='*';
	kuang[4][11]='*';
	kuang[4][12]='*';
	kuang[5][6]='*';
	kuang[5][7]='*';
	kuang[5][9]='*';
	kuang[5][12]='*';
	kuang[5][13]='*';
	kuang[6][5]='*';
	kuang[6][9]='*';
	kuang[6][13]='*';
	kuang[6][14]='*';
	kuang[6][15]='*';
	kuang[7][8]='*';
	kuang[7][9]='*';
	for(int k=4;k<=15;k++)
		kuang[8][k]='*';
	kuang[9][7]='*';
	kuang[9][11]='*';
	for(int k=6;k<=14;k++)
		kuang[10][k]='*';
	kuang[11][5]='*';
	kuang[11][7]='*';
	kuang[11][14]='*';
	kuang[12][4]='*';
	kuang[12][7]='*';
	kuang[12][11]='*';
	kuang[12][14]='*';
	kuang[13][3]='*';
	kuang[13][7]='*';
	kuang[13][11]='*';
	kuang[13][14]='*';
	kuang[14][2]='*';
	kuang[14][7]='*';
	kuang[14][11]='*';
	kuang[14][13]='*';
	kuang[14][14]='*';
	kuang[15][11]='*';
	kuang[15][14]='*';
	kuang[16][11]='*';
	kuang[17][11]='*';
} 

void wang()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	kuang[2][5]='*';
	kuang[2][6]='*';
	for(int k=12;k<=15;k++)
		kuang[2][k]='*';
	for(int i=3;i<=5;i++)
		kuang[i][6]='*';
	for(int i=3;i<=7;i++)
		kuang[i][11]='*';
	for(int i=3;i<=9;i++)
		kuang[i][15]='*';
	for(int k=3;k<=9;k++)
		kuang[4][k]='*';
	for(int k=12;k<=14;k++)
		kuang[4][k]='*';
	for(int i=5;i<=9;i++)
		kuang[i][5]='*';
	for(int k=12;k<=14;k++)
		kuang[6][k]='*';
	kuang[7][7]='*';
	kuang[7][10]='*';
	kuang[8][6]='*';
	kuang[8][7]='*';
	kuang[8][9]='*';
	kuang[8][10]='*';
	kuang[8][13]='*';
	kuang[8][14]='*';
	kuang[9][6]='*';
	kuang[9][8]='*';
	kuang[9][9]='*';
	kuang[9][14]='*';
	for(int k=6;k<=14;k++)
		kuang[11][k]='*';
	for(int k=7;k<=13;k++)
		kuang[13][k]='*';
	for(int k=5;k<=15;k++)
		kuang[15][k]='*';
	for(int i=11;i<=15;i++)
		kuang[i][10]='*';
}


void yi()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	kuang[2][10]='*';
	kuang[2][11]='*';
	kuang[3][11]='*';
	for(int k=7;k<=15;k++)
		kuang[4][k]='*';
	for(int i=5;i<=11;i++)
		kuang[i][7]='*';
	kuang[5][2]='*';
	kuang[5][3]='*';
	kuang[6][3]='*';
	kuang[6][4]='*';
	for(int k=10;k<=13;k++)
		kuang[6][k]='*';
	kuang[7][4]='*';
	kuang[7][10]='*';
	kuang[7][13]='*';
	kuang[8][6]='*';
	kuang[8][9]='*';
	kuang[8][10]='*';
	kuang[8][13]='*';
	kuang[8][14]='*';
	kuang[9][5]='*';
	kuang[10][4]='*';
	for(int k=10;k<=13;k++)
		kuang[10][k]='*';
	kuang[11][3]='*';
	kuang[11][10]='*';	
	kuang[11][13]='*';
	kuang[12][2]='*';
	kuang[12][6]='*';
	kuang[12][10]='*';
	kuang[12][12]='*';
	kuang[13][6]='*';
	kuang[13][11]='*';
	kuang[13][12]='*';
	kuang[14][6]='*';
	kuang[14][10]='*';
	kuang[14][11]='*';
	kuang[14][12]='*';
	kuang[15][5]='*';
	kuang[15][9]='*';
	kuang[15][12]='*';
	kuang[15][13]='*';
	kuang[16][4]='*';
	kuang[16][5]='*';
	kuang[16][7]='*';
	kuang[16][8]='*';
	kuang[16][14]='*';
	kuang[16][15]='*';
	kuang[16][16]='*';
	
}

void qing()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int i=3;i<=17;i++)
		kuang[i][6]='*';
	for(int k=10;k<=14;k++)
		kuang[4][k]='*';
	for(int k=10;k<=14;k++)
		kuang[6][k]='*';
	for(int k=8;k<=16;k++)
		kuang[8][k]='*';
	for(int i=2;i<=8;i++)
		kuang[i][12]='*';
	for(int k=5;k<=8;k++)
		kuang[7][k]='*';
	kuang[6][7]='*';
	kuang[8][4]='*';
	kuang[9][4]='*';
	kuang[9][9]='*';
	for(int k=10;k<=14;k++)
		kuang[10][k]='*';
	for(int k=10;k<=14;k++)
		kuang[12][k]='*';
	for(int k=10;k<=14;k++)
		kuang[14][k]='*';
	for(int i=11;i<=17;i++)
		kuang[i][10]='*';
	for(int i=11;i<=17;i++)
		kuang[i][14]='*';
	kuang[16][12]='*';
	kuang[16][13]='*';
	kuang[17][13]='*';	
}

void zao()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=6;k<=13;k++)
		kuang[3][k]='*';
	for(int k=6;k<=13;k++)
		kuang[5][k]='*';
	for(int k=6;k<=13;k++)
		kuang[8][k]='*';
	for(int i=3;i<=8;i++)
		kuang[i][6]='*';
	for(int i=3;i<=8;i++)
		kuang[i][13]='*';
	for(int i=9;i<=17;i++)
		kuang[i][10]='*';
	for(int k=3;k<=17;k++)
		kuang[11][k]='*';
}

void ri()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=5;k<=13;k++)
		kuang[2][k]='*';
	for(int k=5;k<=13;k++)
		kuang[9][k]='*';
	for(int k=5;k<=13;k++)
		kuang[16][k]='*';
	for(int i=2;i<=16;i++)
		kuang[i][5]='*';
	for(int i=2;i<=17;i++)
		kuang[i][13]='*';
	kuang[17][12]='*';
	kuang[16][12]=' ';
	kuang[9][12]=' ';
} 

void guo()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	kuang[2][3]='*';
	kuang[2][4]='*';
	kuang[3][4]='*';
	for(int k=2;k<=5;k++)
		kuang[4][k]='*';
	for(int k=7;k<=17;k++)
		kuang[6][k]='*';
	for(int i=5;i<=15;i++)
		kuang[i][5]='*';
	for(int i=2;i<=15;i++)
		kuang[i][13]='*';
	for(int k=2;k<=17;k++)
		kuang[17][k]='*';
	kuang[8][8]='*';
	kuang[8][9]='*';
	kuang[8][10]='*';
	kuang[9][9]='*';
	kuang[9][10]='*';
	kuang[10][10]='*';
	kuang[14][11]='*';
	kuang[14][12]='*';
	kuang[15][12]='*';
	kuang[16][3]='*';
	kuang[16][4]='*';
	kuang[16][17]='*';
	kuang[16][18]='*';
}

void qu()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=6;k<=14;k++)
		kuang[5][k]='*';
	for(int k=4;k<=16;k++)
		kuang[9][k]='*';
	for(int i=2;i<=9;i++)
		kuang[i][10]='*';
	kuang[10][8]='*';
	kuang[10][9]='*';
	kuang[11][8]='*';
	kuang[12][8]='*';
	kuang[12][7]='*';
	kuang[13][7]='*';
	kuang[13][14]='*';
	kuang[14][6]='*';
	kuang[14][7]='*';
	kuang[14][14]='*';
	kuang[14][15]='*';
	for(int k=6;k<=15;k++)
		kuang[15][k]='*';
	kuang[16][15]='*';
}

void neng()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	kuang[3][5]='*';
	kuang[4][5]='*';
	kuang[5][4]='*';
	kuang[5][7]='*';
	for(int k=3;k<=8;k++)
		kuang[6][k]='*';
	kuang[7][8]='*';
	for(int k=3;k<=8;k++)
		kuang[9][k]='*';
	for(int k=3;k<=8;k++)
		kuang[11][k]='*';
	for(int k=3;k<=8;k++)
		kuang[14][k]='*';
	for(int i=9;i<=18;i++)
		kuang[i][3]='*';
	for(int i=9;i<=18;i++)
		kuang[i][8]='*';
	kuang[17][6]='*';
	kuang[17][7]='*';
	kuang[18][7]='*';
	for(int i=3;i<=9;i++)
		kuang[i][12]='*';
	for(int i=12;i<=18;i++)
		kuang[i][12]='*';
	for(int k=13;k<=16;k++)
		kuang[9][k]='*';
	for(int k=13;k<=18;k++)
		kuang[18][k]='*';	
	kuang[4][17]='*';
	kuang[5][16]='*';
	kuang[6][15]='*';
	kuang[7][14]='*';
	kuang[7][18]='*';
	kuang[8][17]='*';
	kuang[13][17]='*';
	kuang[14][16]='*';
	kuang[15][15]='*';
	kuang[16][14]='*';
	kuang[16][18]='*';
	kuang[17][14]='*';
	kuang[17][18]='*';
}

void zou()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=6;k<=15;k++)
		kuang[5][k]='*';
	for(int k=6;k<=15;k++)
		kuang[6][k]='*';
	for(int k=4;k<=17;k++)
		kuang[9][k]='*';
	for(int k=4;k<=17;k++)
		kuang[10][k]='*';
	for(int i=3;i<=18;i++)
		kuang[i][10]='*';
	for(int i=3;i<=18;i++)
		kuang[i][11]='*';
	for(int k=12;k<=15;k++)
		kuang[12][k]='*';
	for(int k=12;k<=15;k++)
		kuang[13][k]='*';
	for(int k=12;k<=17;k++)
		kuang[17][k]='*';
	for(int k=12;k<=17;k++)
		kuang[18][k]='*';
	kuang[18][4]='*';
	kuang[18][5]='*';
	kuang[17][5]='*';
	kuang[17][6]='*';
	kuang[17][9]='*';
	kuang[16][5]='*';
	kuang[16][6]='*';
	kuang[16][8]='*';
	kuang[16][9]='*';
	kuang[15][6]='*';
	kuang[15][7]='*';
	kuang[15][8]='*';
	kuang[14][6]='*';
	kuang[14][7]='*';
	kuang[13][6]='*';
	kuang[13][7]='*';
}

void shang()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int i=3;i<=18;i++)
		kuang[i][10]='*';
	for(int i=3;i<=18;i++)
		kuang[i][11]='*';
	for(int k=12;k<=17;k++)
		kuang[8][k]='*';
	for(int k=12;k<=17;k++)
		kuang[9][k]='*';
	for(int k=4;k<=18;k++)
		kuang[17][k]='*';
	for(int k=4;k<=18;k++)
		kuang[18][k]='*';
}

void jie()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int i=3;i<=15;i++)
		kuang[i][10]='*';
	for(int i=3;i<=15;i++)
		kuang[i][11]='*';
	for(int k=8;k<=12;k++)
		kuang[5][k]='*';
	for(int k=8;k<=12;k++)
		kuang[6][k]='*';
	for(int k=8;k<=12;k++)
		kuang[8][k]='*';
	for(int k=8;k<=12;k++)
		kuang[9][k]='*';
	for(int k=8;k<=12;k++)
		kuang[11][k]='*';
	for(int k=8;k<=12;k++)
		kuang[12][k]='*';
	for(int k=7;k<=13;k++)
		kuang[14][k]='*';
	for(int k=7;k<=9;k++)
		kuang[15][k]='*';
	for(int k=14;k<=17;k++)
		kuang[4][k]='*';
	for(int k=14;k<=17;k++)
		kuang[5][k]='*';
	for(int k=14;k<=17;k++)
		kuang[8][k]='*';
	for(int k=14;k<=17;k++)
		kuang[9][k]='*';
	for(int i=10;i<=17;i++)
		kuang[i][15]='*';
	for(int i=10;i<=16;i++)
		kuang[i][16]='*';
	for(int i=3;i<=17;i++)
		kuang[i][6]='*';
	for(int i=4;i<=17;i++)
		kuang[i][5]='*';
	for(int i=5;i<=10;i++)
		kuang[i][4]='*';
	for(int i=6;i<=11;i++)
		kuang[i][3]='*';
	kuang[8][3]=' ';
	kuang[8][4]=' ';
	kuang[9][3]=' ';
	kuang[7][5]=' ';
	kuang[7][6]=' ';
	kuang[7][7]='*';
	kuang[8][7]='*';
	kuang[14][16]='*';
	kuang[17][14]='*';
}

void tou()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=4;k<=17;k++)
		kuang[10][k]='*';
	for(int k=4;k<=17;k++)
		kuang[11][k]='*';
	for(int i=3;i<=13;i++)
		kuang[i][11]='*';
	for(int i=3;i<=13;i++)
		kuang[i][12]='*';
	kuang[4][6]='*';
	kuang[4][7]='*';
	kuang[5][7]='*';
	kuang[5][8]='*';
	kuang[6][8]='*';
	kuang[6][9]='*';
	kuang[7][5]='*';
	kuang[7][6]='*';
	kuang[8][6]='*';
	kuang[8][7]='*';
	kuang[9][7]='*';
	kuang[9][8]='*';
	kuang[12][10]='*';
	kuang[12][11]='*';
	kuang[12][11]='*';
	kuang[13][10]='*';
	kuang[13][11]='*';
	kuang[14][9]='*';
	kuang[14][10]='*';
	kuang[14][13]='*';
	kuang[14][14]='*';
	kuang[15][9]='*';
	kuang[15][8]='*';
	kuang[15][14]='*';
	kuang[15][15]='*';
	kuang[16][6]='*';
	kuang[16][7]='*';
	kuang[16][8]='*';
	kuang[16][15]='*';
	kuang[16][16]='*';
	for(int k=4;k<=7;k++)
		kuang[17][k]='*';
	kuang[17][16]='*';
	kuang[17][17]='*';
}

void fan()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=3;k<=16;k++)
		kuang[3][k]='*';
	kuang[3][11]=' ';
	for(int i=4;i<=9;i++)
		kuang[i][4]='*';
	for(int i=4;i<=9;i++)
		kuang[i][3]='*';
	for(int i=5;i<=11;i++)
		kuang[i][6]='*';
	for(int k=2;k<=9;k++)
		kuang[5][k]='*';
	for(int k=2;k<=9;k++)
		kuang[7][k]='*';
	for(int k=5;k<=10;k++)
		kuang[9][k]='*';  //
	for(int k=11;k<=16;k++)
		kuang[4][k]='*';
	for(int k=11;k<=16;k++)
		for(int i=5;i<=9;i++)
			kuang[i][k]='*';
	kuang[5][13]=' ';
	kuang[6][13]=' ';
	kuang[7][11]=' ';
	kuang[7][15]=' ';
	kuang[9][13]=' ';
	kuang[9][12]=' ';
	kuang[9][14]=' ';
	kuang[2][4]='*';
	kuang[2][5]='*';
	kuang[2][12]='*';
	kuang[2][13]='*';
	kuang[4][2]='*';
	kuang[2][4]='*';
	kuang[9][16]='*';
	for(int k=5;k<=13;k++)
		kuang[11][k]='*';
	for(int k=4;k<=15;k++)
		kuang[13][k]='*';
	for(int k=4;k<=10;k++)
		kuang[14][k]='*';
	kuang[10][7]='*';
	kuang[10][11]='*';
	kuang[10][12]='*';
	kuang[12][8]='*';
	kuang[12][9]='*';
	kuang[12][13]='*';
	kuang[12][14]='*';
	kuang[15][5]='*';
	kuang[15][6]='*';
	kuang[15][9]='*';
	kuang[15][10]='*';
	kuang[15][12]='*';
	kuang[15][13]='*';
	kuang[15][14]='*';
	kuang[16][5]='*';
	kuang[16][4]='*';
	kuang[16][8]='*';
	kuang[16][9]='*';
	kuang[16][10]='*';
	kuang[16][14]='*';
	kuang[16][15]='*';
	kuang[6][8]='*';
	kuang[6][9]='*';
	kuang[8][8]='*';
	kuang[8][9]='*';
	for(int i=5;i<=8;i++)
		kuang[i][16]=' ';
	kuang[7][10]='*';
}

void hua()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=3;k<=17;k++)
		kuang[4][k]='*';
	for(int k=3;k<=17;k++)
		kuang[5][k]='*';
	for(int i=2;i<=7;i++)
		kuang[i][7]='*';
	for(int i=2;i<=7;i++)
		kuang[i][8]='*';
	for(int i=2;i<=6;i++)
		kuang[i][12]='*';
	for(int i=2;i<=6;i++)
		kuang[i][13]='*';
	for(int i=8;i<=17;i++)
		kuang[i][6]='*';
	for(int i=8;i<=17;i++)
		kuang[i][7]='*';
	for(int i=7;i<=17;i++)
		kuang[i][12]='*';
	for(int i=7;i<=16;i++)
		kuang[i][11]='*';
	for(int k=13;k<=18;k++)
		kuang[16][k]='*';
	for(int k=13;k<=17;k++)
		kuang[17][k]='*';
	kuang[9][5]='*';
	kuang[9][15]='*';
	kuang[9][16]='*';
	kuang[10][5]='*';
	kuang[10][4]='*';
	kuang[10][14]='*';
	kuang[10][15]='*';
	kuang[11][4]='*';
	kuang[11][3]='*';
	kuang[11][13]='*';
	kuang[11][14]='*';
	kuang[12][13]='*';
	kuang[13][9]='*';
	kuang[13][10]='*';
	kuang[14][9]='*';
	kuang[14][10]='*';
	kuang[14][17]='*';
	kuang[15][17]='*';
	kuang[15][18]='*';
}

void yu()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int i=3;i<=10;i++)
		kuang[i][7]='*';
	for(int i=3;i<=6;i++)
		kuang[i][8]='*';
	for(int i=7;i<=10;i++)
		kuang[i][6]='*';
	for(int k=8;k<=16;k++)
		kuang[5][k]='*';
	for(int k=8;k<=16;k++)
		kuang[6][k]='*';
	for(int k=8;k<=15;k++)
		kuang[9][k]='*';
	for(int k=8;k<=15;k++)
		kuang[10][k]='*';
	for(int k=4;k<=12;k++)
		kuang[12][k]='*';
	for(int k=4;k<=12;k++)
		kuang[13][k]='*';
	for(int i=11;i<=17;i++)
		kuang[i][14]='*';
	for(int i=11;i<=16;i++)
		kuang[i][15]='*';
	kuang[16][12]='*';
	kuang[16][13]='*';
	kuang[17][12]='*';
	kuang[17][13]='*';
	
}

void gong()
{
	for(int i=0;i<maxn;i++)
		for(int k=0;k<maxn;k++)
			kuang[i][k]=' ';
	for(int k=4;k<=16;k++)
		kuang[5][k]='*';
	for(int k=4;k<=16;k++)
		kuang[6][k]='*';
	for(int k=3;k<=17;k++)
		kuang[8][k]='*';
	for(int k=3;k<=17;k++)
		kuang[9][k]='*';
	for(int i=3;i<=7;i++)
		kuang[i][8]='*';
	for(int i=3;i<=7;i++)
		kuang[i][9]='*';
	for(int i=3;i<=7;i++)
		kuang[i][12]='*';
	for(int i=3;i<=7;i++)
		kuang[i][13]='*';
	kuang[11][8]='*';
	kuang[11][12]='*';
	kuang[11][13]='*';
	kuang[12][8]='*';
	kuang[12][6]='*';
	kuang[12][7]='*';
	kuang[12][13]='*';
	kuang[12][14]='*';
	kuang[13][5]='*';
	kuang[13][6]='*';
	kuang[13][7]='*';
	kuang[13][14]='*';
	kuang[13][15]='*';
	kuang[14][5]='*';
	kuang[14][4]='*';
	kuang[14][15]='*';
	kuang[14][16]='*';
}


int main()
{
	non();
	system("cls");
	xi();
	print(kuang);
	Sleep(1000);
	system("cls");
	wang();
	print(kuang);
	Sleep(1000);
	system("cls");
	yi();
	print(kuang);
	Sleep(1000);
	system("cls");
	qing();
	print(kuang);
	Sleep(1000);
	system("cls");
	zao();
	print(kuang);
	Sleep(1000);
	system("cls");
	ri();
	print(kuang);
	Sleep(1000);
	system("cls");
	guo();
	print(kuang);
	Sleep(1000);
	system("cls");
	qu();
	print(kuang);
	Sleep(1000);
	system("cls");
	neng();
	print(kuang);
	Sleep(1000);
	system("cls");
	zou();
	print(kuang);
	Sleep(1000);
	system("cls");
	shang();
	print(kuang);
	Sleep(1000);
	system("cls");
	jie();
	print(kuang);
	Sleep(1000);
	system("cls");
	tou();
	print(kuang);
	Sleep(1000);
	system("cls");
	fan();
	print(kuang);
	Sleep(1000);
	system("cls");
	hua();
	print(kuang);
	Sleep(1000);
	system("cls");
	yu();
	print(kuang);
	Sleep(1000);
	system("cls");
	gong();
	print(kuang);
	return 0;
}
