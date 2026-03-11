//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int prime(int n) {
//	if (n <= 1)return 0;
//	if (n == 2)return 1;
//	if (n % 2 == 0)return 0;
//
//	for (int i = 3;i*i <= n;i +=2) {
//		if (n % i == 0) {
//			return 0;
//		}	
//	}
//	return 1;
//}
//int main() {
//	int c,h=0;
//	scanf("%d", &c);
//	if (c < 0) {
//		printf("wrong");
//		return 0;
//	}
//	for (int i = 3;i <= c;i++) {
//		if (prime(i)) {
//			printf("%d ", i);
//			h++;
//		}
//		if (h == 5) {
//			printf("\n");
//			h = 0;
//		}
//	}
//	return 0;
//}