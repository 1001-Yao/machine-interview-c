//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	int n, k;
//	scanf("%d%d",&n,&k);
//	int* light = (int*)malloc(n * sizeof(int));
//	for (int i = 0;i < n;i++) { //第一个人全部打开灯
//		light[i] = 1;
//	}
//	for (int i = 2;i <= k;i++) {//从第二个人开始
//		for (int j = 0;j < n;j++) {
//			if ((j+1) % i == 0) {
//				if (light[j] == 1) { light[j] = 0; }
//				else  { light[j] = 1; }
//			}
//		}
//	}
//	for (int i = 0;i < n;i++) {
//		if (light[i] == 1) {
//			printf("%d ", i+1);
//		}
//	}
//
//	return 0;
//}