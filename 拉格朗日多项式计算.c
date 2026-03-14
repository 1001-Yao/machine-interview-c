//#include <stdio.h>
//
//int main() {
//    double x;
//    int n;
//    scanf("%lf %d", &x, &n);
//
//    double p0 = 1.0;   // p0(x)
//    double p1 = x;     // p1(x)
//    double pn;
//
//    if (n == 0) {
//        pn = p0;
//    }
//    else if (n == 1) {
//        pn = p1;
//    }
//    else {
//        for (int i = 2; i <= n; i++) {
//            // 递推公式：p_i(x) = (2i-1)/i * x * p_{i-1} - (i-1)/i * p_{i-2}
//            pn = ((2.0 * i - 1) / i) * x * p1 - ((i - 1.0) / i) * p0;
//            // 更新前两项
//            p0 = p1;
//            p1 = pn;
//        }
//    }
//
//    printf("the %dth item is %.4f\n", n, pn);
//    return 0;
//}