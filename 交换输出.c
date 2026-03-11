//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h >
//int main() {
//	int n;
//	
//	while (scanf("%d", &n) == 1 && n != 0) {
//		int* a = (int*)malloc(n * sizeof(int));
//		int  min=100000,index;
//		for (int i = 0;i < n;i++) {
//			scanf("%d", &a[i]);
//			if (min >a[i]) {
//				min = a[i];
//				index = i;
//			}
//		}
//		if (a[0] != min) {
//			int temp = a[0];
//			a[0]=min;
//			a[index] = temp;
//		}
//		for (int i = 0;i < n;i++) {
//			printf("%d ",a[i]);
//		}
//		printf("\n");
//		free(a);
//	}
//	return 0;
//}