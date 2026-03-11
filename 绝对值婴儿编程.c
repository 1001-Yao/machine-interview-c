//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h >
//#include<math.h>
//int main() {
//	int n;
//	while (scanf("%d", &n) == 1 && n != 0) {
//		int* a = (int*)malloc(n * sizeof(int));
//		int* used = (int*)malloc(n * sizeof(int));
//		for (int i = 0;i < n;i++) {
//			used[i] = 0;
//		}
//		for (int i = 0;i < n;i++) {
//			scanf("%d", &a[i]);
//			
//		}
//		for (int i = 0;i < n;i++) {
//			int max = -10000, index = 0;
//			for (int j = 0;j < n;j++) {
//
//				if (max < abs(a[j]) && used[j] == 0) {
//					max = abs(a[j]);
//					index = j;//记录最大值的下标
//				}
//			}
//				printf("%d ", a[index]);
//				used[index]++;
//		}
//		free(a);
//		free(used);
//	}
//	return 0;
//}