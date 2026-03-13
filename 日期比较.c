//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int getday(int year, int month, int day) {
//	int month_ping[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
//	int month_run[12] = { 31,29,31,30,31,30,31,31,30,31,30,31 };
//	int res = 0;
//	if (month == 1) {
//		printf("%d", day);
//		return 0;
//	}
//	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {//run nian
//		for (int i = 0;i <= month - 2;i++) {
//			res += month_run[i];
//		}
//
//	}
//	else {
//		for (int i = 0;i <= month - 2;i++) {
//			res += month_ping[i];
//		}
//	}
//	res += day;
//	return res;
//}
//int main() {
//	int year, month, day;
//	scanf("%d%d%d", &year, &month, &day);
//	int tar = getday(year, 10, 1);
//	int res = getday(year, month, day);
//	if (tar >= res) {
//		printf("shy %d",tar-res);
//	}else {
//		printf("over");
//	}
//	
//	return 0;
//}