//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h >
//#include<math.h>
//int sxh(int n) {
//	int temp = n;
//	if (n < 100 || n > 999) return 0;  // 不是三位数，肯定不是水仙花数
//	int ge, shi, bai;
//	ge = n % 10;
//	n /= 10;
//	shi = n % 10;
//	n /= 10;
//	bai = n % 10;
//	if (temp == ge * ge * ge + shi * shi * shi + bai * bai * bai) {
//		return 1;
//	}
//	else {
//		return 0;
//	}
//	
//}
//int main() {
//	int c,n,m,count;
//	scanf("%d", &c);
//	while (c--) {
//		count = 0;
//		scanf("%d%d", &n, &m);
//		for (int i = n;i <= m;i++) {
//			if (sxh(i)) {
//				count++;
//			}
//		}
//		printf("%d\n", count);
//	}
//	return 0;
//}