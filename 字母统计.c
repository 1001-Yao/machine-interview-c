//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//int main() {
//	int t,i=0;
//	char str[1010];
//	char ch;
//	
//	scanf("%d", &t);
//	getchar();
//	while (t--) {
//		i = 0;
//		int count[26] = { 0 };
//		while (scanf("%c", &ch) == 1 && ch != '\n') {
//			str[i] = ch;
//			count[ch - 'a']++;
//			i++;
//		}
//		for (int j = 0;j < 26;j++) {
//			printf("下标%c :%d\t", j+'a', count[j]);
//		}
//		int max = -1,index=-1;;
//		for (int j = 0;j < 26;j++) {//找第一个出现最大的值
//			if (max < count[j]) {
//				max = count[j];
//				index = j;
//			}
//			if (max == count[j]) {//出现重复的慈母
//				continue;
//			}
//
//		}
//		printf("最多的是%c\n", index + 'a');
//
//	}
//	return 0;
//}