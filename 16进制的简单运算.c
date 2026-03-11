//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int shiliuToshi(char* str) {
//	int res = 0, temp = 0, num;
//	int len = strlen(str);
//	for (int i = 0;i < len;i++) {
//		char c = str[i];
//		if (c >= '0' && c <= '9')num = c - '0';
//		if (c >= 'A' && c <= 'F') num = c - 'A' + 10;
//		if (c >= 'a' && c <= 'f') num = c - 'a' + 10;
//		temp = num * (int)pow(16, (len - i - 1));
//		res += temp;
//	}
//	return res;
//}
//char* change(int n, int r) {
//	if (n == 0) {
//		char* result = malloc(2);
//		if (result) {
//			result[0] = '0';
//			result[1] = '\0';
//		}
//		return result;
//	}
//
//	char temp[50];  
//	int i = 0;
//	int num = n;  // 使用副本
//	while (num) {
//		int digit = num % r;
//		if (digit < 10) {
//			temp[i++] = digit + '0';
//		}
//		else {
//			temp[i++] = 'A' + (digit - 10);
//		}
//		num /= r;
//	}
//	// 现在 temp[0..i-1] 是逆序的（低位在前）
//	// 分配内存：i 个字符 + 1 个结束符
//	char* result = malloc(i + 1);
//	if (result == NULL) return NULL;
//
//	for (int j = 0; j < i; j++) {
//		result[j] = temp[i - 1 - j];
//	}
//	result[i] = '\0';
//	return result;
//
//}
//int main() {
//	
//	int t,flag=0;
//	scanf("%d", &t);
//	char s[15];
//	char num1[15], num2[15];
//	while(t--) {
//		scanf("%s", s);
//		int len = strlen(s);
//		for (int i = 0;i < len;i++) {
//			if (s[0] < '0' || s[0]>'9') {
//				printf("非法");break;
//			}
//			if (s[i] == '+' || s[i] == '-') {
//				if (s[i] == '+') {
//					flag = 1;
//				}
//				else {
//					flag = 0;
//				}
//				for (int j = 0;j < i;j++) {
//					num1[j] = s[j];
//
//				}
//				num1[i] = '\0';
//				int k = i + 1,g=0;
//				while (s[k] != '\0') {
//					num2[g] = s[k];
//					g++;
//					k++;
//				}
//				num2[g + 1] = '\0';
//			}
//
//		}
//		char *res;
//		if (flag) {
//			res = change(shiliuToshi(num1) + shiliuToshi(num2), 8);
//		}
//		else {
//			 res = change(shiliuToshi(num1) - shiliuToshi(num2), 8);
//		}
//		
//		printf("%s\n",res);
//	}
//	return 0;
//}