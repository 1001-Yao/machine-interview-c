//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	char str[100];
//	int n,i;
//	char ch;
//	scanf("%d", &n);
//	getchar();
//	while (n--) {
//		i = 0;
//		while (scanf("%c", &ch) == 1 && ch != '\n') {
//			str[i] = ch;
//			if (i == 0&&(ch>='a'&&ch<='z')) {
//				str[i] -= 32;
//			}
//			if (str[i - 1] == ' ' && (ch >= 'a' && ch <= 'z')&&i>0) {
//					str[i] -= 32;
//			}
//			i++;
//		}
//		str[i] = '\0';
//		printf("%s\n", str);
//	}
//	return 0;
//}