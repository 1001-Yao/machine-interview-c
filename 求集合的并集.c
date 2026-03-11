//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	int m, n;//输出有要求 先输出第一个数组的所有元素，在输出第二个数组中有的，但第一个没有的
//	scanf("%d%d", &m, &n);
//	int* a = (int*)malloc(m * sizeof(int));
//	int* b = (int*)malloc(n * sizeof(int));
//
//	for (int i = 0;i < m;i++) {
//		scanf("%d", &a[i]);
//	}
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &b[i]);
//	}
//	for (int i = 0;i < m;i++) {
//	
//		printf("%d ", a[i]);//直接输出
//	}
//	
//	for (int j = 0;j < n;j++) {
//		int count = 0;
//		for (int i = 0;i < m;i++) {
//			if (b[j] != a[i])
//			{
//				count++;//4和上面的数不相等-》count++ ->count=1数组的长度m时-》 4和上面的数都不相等-》   这是1数组没有的数，既额外的数
//						//在4这个循环最后打印，就是这个数和数组1的所有数都对比结束后，判断，打印
//			}
//		}
//		if (count == m) {
//			printf("%d ", b[j]);
//		}
//	}
//
//
//	free(a);
//	free(b);
//	return 0;
//}