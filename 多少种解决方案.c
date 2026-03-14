//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int fact(int n) {
//	int sum = 1;
//	if (n == 1 || n == 0) {
//		return 1;
//	}
//	while (n > 0) {
//		sum *= n;
//		n--;
//	}
//	return sum;
//}
//int cmn(int m, int n) {
//	return fact(m) / fact(n);
//}
//int main() {
//	int M, res=0;
//	scanf("%d", &M);
//	if (M <= 0 || M > 14) {
//		printf("The value of M is wrong!");
//		return 0;
//	}
//
//
//	if (M == 14&&M==1) {
//		res = 1;
//	}
//
//	for (int i = 1;i <= 3;i++) {
//		for (int j = 0;j <= 5;j++) {
//			for (int k = 0;k <= 6;k++) {
//				if ((i + j + k) == M) {
//					res++;
//				}
//			}
//		}
//	}
//
//	printf("%d", res);
//	return 0;
//}