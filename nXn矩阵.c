//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	int arr[20][20] = {0};
//	for (int i = 0;i < n;i++) {
//		arr[0][i] = i + 1;
//		arr[n - 1][i] = 1;
//	}
//	for (int i = 1;i < n;i++) {
//		int oneNum = i + 1;
//		int temp = 2;
//		for (int j = 0;j < n;j++) {
//			if (j < oneNum) {
//				arr[i][j] = 1;
//			}
//			else {
//				arr[i][j] = temp;
//				temp++;
//			}
//		}
//	}
//	for (int i = 0;i < n;i++) {
//		for (int j = 0;j < n;j++) {
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}