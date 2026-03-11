//#define _CRT_SECURE_NO_WARNINGS
////#include <stdio.h>
////#include <stdlib.h >
////#include<math.h>
////#include<string.h>
////int main() {
////
////	return 0;
////}
//#include <stdio.h>
//
//int main() {
//    int n;
//    scanf("%d", &n);
//
//    int a[100][100] = { 0 };  // 假设 n ≤ 100
//
//    for (int i = 0; i < n; i++) {
//        a[i][0] = 1;        // 每行第一个为 1
//        a[i][i] = 1;        // 每行最后一个为 1
//
//        for (int j = 1; j < i; j++) {
//            a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
//        }
//    }
//
//    // 输出
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j <= i; j++) {
//            printf("%d ", a[i][j]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}