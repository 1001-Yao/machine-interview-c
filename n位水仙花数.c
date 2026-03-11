//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//
//#include<stdlib.h>
//#include<math.h>
//int main() {
//    int n, unp, lop, i = 0;
//    scanf("%d", &n);
//    int* arr = (int*)malloc(n * sizeof(int));
//    unp = (int)pow(10, (n));
//
//    lop = (int)pow(10, (n - 1));
//
//    for (int k = lop;k < unp;k++) {
//        int temp = k;
//        while (temp > 0) {
//           
//            arr[i] = temp % 10;
//            temp /= 10;
//            i++;
//        }
//        int sum = 0;
//        for (int j = 0; j < n; j++) {
//            int digit = arr[j];
//            int power = 1;
//            for (int p = 0; p < n; p++) {
//                power *= digit;
//            }
//            sum += power;
//        }
//        if (sum == k) {
//            printf("%d\n", k);
//        }
//        i = 0;
//        sum = 0;
//    }
//    free(arr);
//    return 0;
//
//}