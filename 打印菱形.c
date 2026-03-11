//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//int main() {
//	int n, r;
//	int temp;int i = 0;
//	scanf("%d%d", &n, &r);
//	char res[50];
//	while (n) {
//		temp = n % r;
//		if (temp <= 9) {
//			res[i] = temp + '0';
//		}
//		else if (temp >= 10) {
//			res[i] = 'A' + (temp - 10);
//		}
//		i++;
//		n /= r;
//	}
//	int j = 0;
//	for (j = i - 1;j >= 0;j--) {
//		printf("%c", res[j]);
//	}
//	return 0;
//}