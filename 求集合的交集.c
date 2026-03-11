//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	int m, n;//两个数组的长度，要求按照第二个数组的顺序输出交集
//	scanf("%d%d",&m,&n);
//	int* a = (int*)malloc(m * sizeof(int));
//	int* b = (int*)malloc(n * sizeof(int));
//
//	for (int i = 0;i < m;i++) {
//		scanf("%d", &a[i]);
//	}
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &b[i]);
//	}
//
//	for (int j = 0;j < n;j++) {
//		for (int i = 0;i < m;i++) {
//			if (b[j] == a[i]) {
//				printf("%d ", b[j]);
//			}
//		}
//	}
//
//	free(a);
//	free(b);
//	return 0;
//}