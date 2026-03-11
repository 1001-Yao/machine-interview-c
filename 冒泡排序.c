//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int main() {
//	int N,temp;
//	scanf("%d", &N);
//	int* arr = (int*)malloc(N * sizeof(int));
//	for (int i = 0;i < N;i++) {
//			scanf("%d", &arr[i]);
//		}
//
//	for (int i = 0;i < N-1;i++) {
//		for (int j = 0;j < N-i-1;j++) {
//			if (arr[j] > arr[j + 1]) {
//				temp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp;
//			}
//		}
//	}
//	for (int i = 0;i < N;i++){
//		printf("%d ",arr[i]);
//	}
//	free(arr);
//	return 0;
//}