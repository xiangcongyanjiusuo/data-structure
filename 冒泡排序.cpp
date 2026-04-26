#include<bits/stdc++.h>
using namespace std;
void mpsort(int *a, int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (a[j] > a[j + 1]) {
				swap(a[j],a[j+1]);
			}
		}
	}
}
int main() {
	int m;
	int num[100];
	scanf("%d",&m);
	for(int i=0; i<m; i++) {
		scanf("%d",&num[i]);
	}
	mpsort(num,m);
	for(int i=0; i<m; i++) {
		printf("%d ",num[i]);
	}
	return 0;
}
