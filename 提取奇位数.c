//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <math.h>
//#include<string.h>
//int main() {
//    int count = 0, i = 0;
//    int arr[20] = { 0 };
//    char c;
//    long  n = 0; // 标记是否出现过非空格字符
//    scanf("%ld", &n);   //1234567
//    while (n > 0) {
//        arr[i] = n % 10;
//        n /= 10;        //index: 0 1 2 3 4 5 6 7
//        i++;            //value: 7 6 5 4 3 2 1
//    }
//
//    for (int j = i-1;j >= 0;j--) {
//       
//            printf("%d ", arr[j]);
//       
//    }
//    printf("\n ");
//    for (int j = i-1;j >= 0;j--) {
//        if (j % 2 == 0) {
//            printf("%d", arr[j]);
//        }
//    }
//
//    return 0;
//}