//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {
//	int n, fristed=1, max;
//	//scanf("%d", &n);
//	int* a = (int*)malloc(n * sizeof(int));
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &a[i]);
//		if (fristed == 1) {
//			max = a[0];
//			fristed = 0;
//		}
//		if (max < a[i]) {
//			max = a[i];
//		}
//	}
//	int* b = (int*)malloc(max * sizeof(int));
//	for (int i = 0;i < max;i++) {
//		b[i] = 0;
//	}
//	for (int i = 0;i < n;i++) {
//		if ( b[a[i]]<=0) {
//			b[a[i]]++;
//		}
//		
//	}
//	for (int i = 0;i < max;i++) {
//		if (b[i] == 1) {
//			printf("%d ",a[i]);
//		}
//	}
//
//	int n, fristed = 1, max=100;
//	scanf("%d", &n);
//	int* a = (int*)malloc(n * sizeof(int));
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &a[i]);
//	}
//	
//	for (int i = 0;i < n;i++) {			    //1 2 3 -1 -1
//		for (int j = i+1;j < n;j++) {		//1 2 3 -1 -1
//			if (a[i] == a[j]) {
//				a[j] == -1;
//			}
//		
//		}
//
//		
//	}
//
//	for (int i = 0;i < n;i++) {
//		if (a[i] > 0) {
//			printf("%d ", a[i]);
//		}
//		
//	}
//	free(a);
//
//	return 0;
//}