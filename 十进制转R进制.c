//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int main() {
//	int n, r,i=0,len;
//	char res[100],c;
//	scanf("%d%d", &n, &r);
//	while (n > 0) {
//		int temp = n % r;
//		
//		if (temp >= 10) {
//			c = temp - 10 + 'A';
//		}
//		else {
//			c = temp + '0';
//		}
//		
//		res[i] = c;
//		i++;
//		n /= r;
//	}
//	len = strlen(res);
//	for (int j = len - 1;j >= 0;j--) {
//		printf("%c", res[i = j]);
//	}
//	return 0;
//}