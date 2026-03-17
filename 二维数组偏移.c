#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include<string.h>
void  uptolow(int arr[][3], int line, int start, int end) {
	
	for (int j = start, k = end;j <= k;j++, k--) {
		int temp = arr[line][j];
		arr[line][j] = arr[line][k];
		arr[line][k] = temp;
	}
}
int main() {
	
	int a[3][3],i,j,k,m;
	
	for (i = 0;i < 3;i++) {
		for (j = 0;j < 3;j++) {
			scanf("%d", &a[i][j]);
		}
	}
	scanf("%d", &m);

	for (i = 0;i < 3;i++) {
		uptolow(a, i, 0, 2);       // 反转整行
		uptolow(a, i, 0, m - 1);     // 反转前 m 个
		uptolow(a, i, m, 2);       // 反转后 n-m 个
	}
	for (int i = 0;i < 3;i++) {
				for (int j = 0;j < 3;j++) {
					printf("%d ", a[i][j]);
				}
				printf("\n");
			}
	return 0;
}