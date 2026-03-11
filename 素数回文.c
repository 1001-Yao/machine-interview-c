//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h >
//#include<math.h>
//#include<string.h>
//#define N 10000000
//int isPrime(int n) {
//	if (n <= 1)return 0;
//	if (n == 2)return 0;
//	if (n % 2 == 0)return 0;
//
//	for (int i = 3;i <= sqrt(n);i += 2) {
//		if (n % i == 0)return 0;
//	}
//	return 1;
//}
//int isHuiWen(char str[]) {
//	int lenth = strlen(str);
//	for (int i = 0, j = lenth - 1;j > i;i++, j--) {
//		if (str[i] != str[j])return 0;
//	}
//	return 1;
//
//}
//int main() {
//	int n, a, b,count;
//	//char flag[N];
//	int *flags = (int*)malloc(N * sizeof(int));
//	char s[10];
//	scanf("%d", &n);
//	while (n--) {
//		count = 0;
//		scanf("%d %d", &a, &b);
//		for (int i = a;i <= b;i++) {
//			sprintf(s, "%d", i);
//			if (isPrime(i) && isHuiWen(s)) {
//				flags[count] = i;
//				count++;
//			}
//		}
//		for (int i = 0;i < count;i++) {
//			printf("%d ", flags[i]);
//		}
//		printf("\n");
//		
//	}
//	return 0;
//}