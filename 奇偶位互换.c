//
//
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//void swap(int* a, int* b) {
//    int temp = *a;
//    *a = *b;
//    *b = temp;
//}
//
//int main() {
//    int c;
//    scanf("%d", &c);
//
//    while (c--) {
//        int arr[50];
//        int num, i = 0;
//
//        // 读取一行数据
//        while (scanf("%d", &num) == 1) {
//            arr[i++] = num;
//            char ch = getchar();
//            if (ch == '\n') break;
//        }
//
//        // 相邻交换
//        for (int j = 0; j < i - 1; j += 2) {
//            swap(&arr[j], &arr[j + 1]);
//        }
//
//        // 输出
//        for (int j = 0; j < i; j++) {
//            printf("%d ", arr[j]);
//        }
//        printf("\n");  // ✅ 正确写法
//    }
//    return 0;
//}