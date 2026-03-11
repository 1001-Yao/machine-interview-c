//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
////这是给10个的浮点数数组的前n个元素排序
//void swap(double* a, double* b) {
//	double temp = *a;//!!!!!!!!!!!!!!我说呢
//	*a = *b;
//	*b = temp;
//}
//int main() {
//	double arr[10] = {0.0};
//	int i,n,j;
//	for (i = 0;i < 10;i++) {
//		scanf("%lf", &arr[i]);
//	}
//	scanf("%d", &n);
//	if (n > 10)n = 10;
//	for (i = 0;i < n - 1;i++) {
//		for (j = 0;j < n - i - 1;j++) {
//			if (arr[j] > arr[j + 1]) {
//				swap(&arr[j], &arr[j + 1]);
//			}
//		}
//	}
//	for (i = 0;i < 10;i++) {
//		printf("%.1lf ", arr[i]);
//	}
//	return 0;
//}