//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//void swap(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//int main() {
//
//	double ave = 0.0;
//	int a[10] = { 0 };
//	int max = a[0], min = a[0], index1 = 0, index2 = 0, sum = 0;
//	for (int i = 0;i < 10;i++) {
//		
//		scanf("%d", &a[i]);
//		if (i == 0) {
//			max = a[0], min = a[0];
//		}
//		sum += a[i];
//		if (max < a[i]) {
//			max = a[i];
//			index1 = i;
//		}
//		if (min > a[i]) {
//			min = a[i];
//			index2 = i;
//		}
//	}
//	ave = sum / 10.0;
//	printf("%d %d %.2lf\n", max, min, ave);
//	swap(&a[index1], &a[index2]);
//	for (int i = 0;i < 10;i++) {
//		printf("%d ", a[i]);
//	}
//	printf("\n");
//	return 0;
//}