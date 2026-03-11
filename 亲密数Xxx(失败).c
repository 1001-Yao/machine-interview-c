//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int yinS(int num) {
//	int sum = 1;
//	if (num <= 1)return 0;
//	for (int i = 2;i*i <= num;i++) {
//		if (num % i == 0) {
//			sum += i;
//			if (i != num / i) {
//				sum += num / i;
//			}
//		}
//	}
//	return sum;
//}
//int main() {
//	int n, m;
//	scanf("%d%d", &n, &m);
//	for (int i = n;i <= m;i++) {
//		for (int j = i+1;j <= m;j++) {
//			if (yinS(i) == yinS(j)) {
//				printf("%d %d\n",i,j);
//			}
//		}
//	}
//	return 0;
//}