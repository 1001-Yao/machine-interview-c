//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {                        //还可以先排序在操作
//	int max, cmax, min, cmin,n;
//	int sum = 0,count=0,frist=1;
//	double ave = 0.0;
//	while (scanf("%d", &n) == 1 && n != 0) {
//		if (frist) {//赋值
//			max = min = n;
//			cmax = INT_MIN;   // 次大初始化为最小整数
//			cmin = INT_MAX;   // 次小初始化为最大整数
//			frist = 0;
//		}
//		if (max < n) { // 1 5 4 6 9 2
//			cmax = max;
//			max = n;
//		}
//		if (cmax < n && cmax < max&&n<max) {
//			cmax = n;
//		}
//		/*if (min > n) {
//			cmin = min;
//			min = n;
//		}
//		
//		if (cmin < n && cmin < min && n > min) { cmin = n; }*/
//		// 更新最小值和次小值
//		if (n < min) {
//			cmin = min;
//			min = n;
//		}
//		else if (n < cmin && n != min) {
//			cmin = n;
//		}
//		sum += n;
//		count++;
//	}
//	printf("%d %d %d %d\n", max, cmax, min, cmin);
//	printf("%d  %d\n" ,sum,count);
//	sum=sum - max - min - cmax - cmin;
//	printf("%d \n", sum);
//	ave = sum / (count - 4.0);
//	printf("%.2lf", ave);
//	return 0;
//}