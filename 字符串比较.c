//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//int main() {
//	char string1[1000];
//	char string2[1000];
//	scanf("%s %s", string1, string2);
//	int len1 = strlen(string1),len2=strlen(string2);
//	int size1 = 0, size2 = 0;
//	for (int i = 0;i < len1;i++) {
//		size1 += string1[i];
//	}
//	for (int i = 0;i < len2;i++) {
//		size2 += string2[i];
//	}
//	if (size1 > size2) {
//		printf("1");
//	}
//	else if (size1 == size2) {
//		printf("0");
//
//	}
//	else {
//		printf("-1");
//	}
//	return 0;
//
//}
////ai
//#include <stdio.h>
//
//int main() {
//    char s1[1000], s2[1000];
//    // 读取两个字符串（不包含空格）
//    scanf("%s %s", s1, s2);
//
//    int i = 0;
//    // 逐字符比较
//    while (s1[i] != '\0' && s2[i] != '\0') {
//        if (s1[i] < s2[i]) {
//            printf("-1\n");
//            return 0;
//        }
//        else if (s1[i] > s2[i]) {
//            printf("1\n");
//            return 0;
//        }
//        i++;
//    }
//
//    // 如果所有已比较字符都相同，则判断长度
//    if (s1[i] == '\0' && s2[i] == '\0') {
//        printf("0\n");
//    }
//    else if (s1[i] == '\0') {
//        printf("-1\n");  // s1 是 s2 的前缀，s1 较小
//    }
//    else {
//        printf("1\n");   // s2 是 s1 的前缀，s1 较大
//    }
//
//    return 0;
//}