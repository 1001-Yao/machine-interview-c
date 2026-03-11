//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {
//	int max=INT_MIN, min = INT_MAX, cmin = min,frist=1;
//	int a[3][3];
//	for (int i = 0;i < 3;i++) {
//		for (int j = 0;j < 3;j++) {
//			scanf("%d", &a[i][j]);
//			if (max < a[i][j]) {
//				max = a[i][j];
//			}
//			if (min > a[i][j]) {
//				cmin = min;
//				min = a[i][j];
//			}
//			else if (a[i][j]< cmin && a[i][j] != min) {
//							cmin = a[i][j];
//			}
//		}
//	}
//
//	a[1][1] = max; a[0][0] = min; a[2][2] = cmin;
//	printf("\n ");
//	for (int i = 0;i < 3;i++) {
//		for (int j = 0;j < 3;j++) {
//			printf("%d ", a[i][j]);
//		}
//		printf("\n ");
//	}
//
//	return 0;
//}
//
////AI:
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <limits.h>
//
//int main() {
//    int a[3][3];
//    int max = INT_MIN, min = INT_MAX, cmin = INT_MAX;
//
//    // 输入并找最大值和最小值
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            scanf("%d", &a[i][j]);
//            if (a[i][j] > max) max = a[i][j];
//            if (a[i][j] < min) min = a[i][j];
//        }
//    }
//
//    // 找次小值（严格大于 min 的最小值）
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            if (a[i][j] > min && a[i][j] < cmin) {
//                cmin = a[i][j];
//            }
//        }
//    }
//
//    // 如果没找到次小值（所有值都相同），则次小值等于最小值
//    if (cmin == INT_MAX) {
//        cmin = min;
//    }
//
//    // 规格化
//    a[1][1] = max;   // 最大值放到中心
//    a[0][0] = min;   // 最小值放到左上角
//    a[2][2] = cmin;  // 次小值放到右下角
//
//    // 输出
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            printf("%d ", a[i][j]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}