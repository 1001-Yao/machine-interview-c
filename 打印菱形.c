#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main() {
	int n;
	scanf("%d", &n);
	int length = 2 * n + 1;
	int map[15][15] = {" "};
	for (int i = 0;i < length;i++) {
		for (int j = 0;j < length;j++) {
			if ((i + j) == n) {
				map[i][j] = 0;
			}
		}
	}
	for (int i = 0;i < length;i++) {
		for (int j = 0;j < length;j++) {
			if (j == length) {
				printf("\n");
			}
			printf("%d ", map[i][j]);
		}
	}
	return 0;

}