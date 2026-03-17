//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//void  uptolow(int *arr, int start, int end) {
//	for (int j = start,k=end;j <= k;j++,k--) {
//		int temp = arr[j];
//		arr[j] = arr[k];
//		arr[k] = temp;
//	}
//}
//int main() {
//	int n,p,i=0;
//	scanf("%d",&n);
//	int* a = (int*)malloc(n * sizeof(int));
//	for(i = 0;i < n;i++){
//		scanf("%d",&a[i]);
//	}
//	scanf("%d",&p);
//	uptolow(a, 0, p-1);
//	uptolow(a, p, n - 1);
//	uptolow(a, 0, n - 1);
//	for(i = 0;i < n;i++) {
//		printf("%d ", a[i]);
//	}
//
//	free(a);
//	return 0;
//}