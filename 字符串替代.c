//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int main() {
//	char str[1000];
//	char temp;
//	int n,i=0;
//	scanf("%d", &n);
//	getchar();
//	while (n--) {
//		i = 0;
//		while (scanf("%c",&temp)!=EOF) {
//			if (temp == '\n')break;
//			str[i] = temp;
//			i++;
//		}
//		str[i] = '\0';
//		for (int j = 0;j < i;j++) {
//			if (str[j] == 'y' && str[j + 1] == 'o' && str[j + 2] == 'u') {
//				str[j] = 'w';
//				str[j + 1] = 'e';
//			/*	str[j + 2] = ' ';*/
//				for (int k = j + 2;k < i;k++) {
//					str[k] = str[k + 1];
//				}
//				str[i - 1] = '\0';
//			}
//		}
//		
//			printf("%s\n", str);
//		
//	}
//	return 0;
//
//}