//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//
//int main() {
//	
//	int count = 0,i=0;
//	char str[100];
//	char c;
//	while (scanf("%c", &c) == 1 && c != '\n') {
//		str[i] = c;
//		
//		if ((i > 0) && (str[i] == ' ')  &&( str[i - 1] != ' ') ){
//			count++;
//		}
//		i++;
//	}
//	str[i] = '\0';
//	count++;
//	printf("%d", count);
//	return 0;
//}
//
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//int main() {
//    int count = 0, i = 0;
//    char str[100];
//    char c;
//    int hasWord = 0; // 标记是否出现过非空格字符
//
//    while (scanf("%c", &c) == 1 && c != '\n') {
//        str[i] = c;
//        if (c != ' ') {
//            hasWord = 1;
//        }
//        // 统计单词间的空格（当前是空格且前一个非空格）
//        if (i > 0 && str[i] == ' ' && str[i - 1] != ' ') {
//            count++;
//        }
//        i++;
//    }
//    str[i] = '\0';
//
//    int result;
//    if (hasWord) {
//        // 检查最后一个字符是否为空格
//        int lastIsSpace = (i > 0 && str[i - 1] == ' ') ? 1 : 0;
//        result = count + 1 - lastIsSpace; // 单词数 = 统计的空格数 + 1 - 末尾空格标志
//    }
//    else {
//        result = 0; // 全空格或空字符串
//    }
//
//    printf("%d\n", result);
//    return 0;
//}