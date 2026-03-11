//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	char str[50];
//	int n,i;
//	char ch;
//	scanf("%d", &n);
//	getchar();
//	while (n--) {
//		i = 0;
//		while (scanf("%c", &ch) == 1 && ch != '\n') {
//			str[i] = ch;
//			i++;
//		}
//		str[i] = '\0';
//		printf("str:%s\n", str);
//		int len = strlen(str);
//		for (int j = len - 1;j >= 0;j--) {
//			if (str[j] != ' ' && (str[j] < '0' || str[j]>'9')) {
//				printf("%c", str[j]);
//			}
//			
//		}
//		printf("\n");
//	}
//	return 0;
//}