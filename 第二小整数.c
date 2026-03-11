//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include <stdlib.h >
//int main() {
//	int c, n, temp;
//	scanf("%d", &c);
//	while (c--) {
//		scanf("%d", &n);
//		int* arr = (int*)malloc(n * sizeof(int));
//		int minest = 100, minsed = 100;
//		for (int i = 0;i < n;i++) {
//			scanf("%d", &arr[i]);
//			if (minest > arr[i]) {
//				minsed = minest;//100 
//				minest = arr[i];//1
//			}
//			else if (minest<arr[i] && minsed>arr[i]) {
//				minsed = arr[i];
//			}
//		}
//		printf("%d\n", minsed);
//		free(arr);
//
//	}
//	return 0;
//}