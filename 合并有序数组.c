//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int main() {
//	int m, n,v;
//	scanf("%d %d", &m, &n);
//	v = m + n;
//	int *a = (int*)malloc(m * sizeof(int));
//	int *b = (int*)malloc(n * sizeof(int));
//	int* c = (int*)malloc(v * sizeof(int));
//	for (int i = 0;i < m;i++) {
//		scanf("%d", &a[i]);
//	}
//	for (int i = 0;i < n;i++) {
//		scanf("%d", &b[i]);
//	}
//	int i = 0, j = 0, k = 0;
//	while (i < m && j < n) {
//		if (a[i] < b[j]) {
//			c[k++] = a[i++];
//		}
//		else { 
//			c[k++] = b[j++];
//		}
//	}
//	while (i<m) { c[k++] = a[i++];}
//	while (j<n) { c[k++] = b[j++];}
//
//	for (int l = 0;l < v;l++) {
//		printf("%d ", c[l]);
//	}
//	
//	free(a);
//	free(b);
//	free(c);
//	return 0;
//}
//
//
