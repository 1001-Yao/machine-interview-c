//#include <stdio.h>
//
//int main() {
//    int money;
//    int count = 0;
//
//    scanf("%d", &money);
//
//    // 循环遍历所有可能的5分硬币数量 (至少1个)
//    for (int k = 1; 5 * k <= money; k++) {
//        // 循环遍历所有可能的2分硬币数量 (至少1个)
//        for (int j = 1; 5 * k + 2 * j <= money; j++) {
//            // 计算需要的1分硬币数量
//            int i = money - 5 * k - 2 * j;
//
//            // 检查1分硬币是否至少有1个
//            if (i >= 1) {
//                int total = i + j + k;
//                printf("fen5:%d, fen2:%d, fen1:%d, total:%d\n", k, j, i, total);
//                count++;
//            }
//        }
//    }
//
//    // 打印总组合数
//    printf("count = %d\n", count);
//    return 0;
//}