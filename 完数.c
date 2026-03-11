//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h >
//#include<math.h>
//int isWan(int n) {
//	int sum = 0;
//	for (int i = 1;i <= n;i++) {
//		if (n % i == 0) {
//			sum += i;
//		}
//	}
//	sum -= n;
//	if (sum == n) {
//		return 1;
//	}
//	else {
//		return 0;
//	}
//}
//int main() {
//	int n,num1,num2,count;
//	scanf("%d", &n);
//	while (n--) {
//		count = 0;
//		scanf("%d%d", &num1, &num2);
//		for (int i = num1;i <= num2;i++) {
//			if (isWan(i)) {
//				count++;
//			}
//		}
//		printf("%d到%d的完数个数是%d\n",num1,num2,count);
//	}
//	return 0;
//}