//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {
//	int year, month, day;
//	int res=0;
//	int month_ping[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
//	int month_run[12] = { 31,29,31,30,31,30,31,31,30,31,30,31 };
//	scanf("%d%d%d", &year, &month, &day);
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
//	printf("%d", res);
//	return 0;
//}