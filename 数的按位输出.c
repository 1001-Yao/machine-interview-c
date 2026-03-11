//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
////int main() {
////	int n;
////	int sum = 0,temp;
////	int frist=1, zero=0;//第一次取模（个位）标志位  ||   0标志位：如果为1，说明个位为0
////	scanf("%d", &n);
////	if (n == 0) {
////		printf("0 ");
////		return 0;
////	}
////
////	while (n>0) {
////		temp=n % 10;
////		if (frist && temp == 0) { zero = 1; }//这里表示如果这是第一次取余数（个位），而且个位=0，让标志位:zero=1
////		sum *= 10;
////		sum += temp;
////		n /= 10;
////		frist = 0;//第一次取模为0了，表示以后都不是第一次取模（个位）了
////	}
////	while (sum > 0) {
////		printf("%d ",sum%10);
////		sum /= 10;
////	}
////	if (zero) { //zero==1 ,就在最后补上输出一个 0  
////		printf("0 ");
////	}
////	printf("\n");
////	return 0;
////}
//
////int main() {
////	int n, len, i = 0;
////	char str[1000];
////	scanf("%d", &n);
////	if (n == 0) {
////		printf("0 ");
////	}
////	while (n > 0) {
////		str[i] = (n % 10) + '0';
////		n /= 10;
////		i++;
////	}
////	str[i] = '\0';
////	len = strlen(str);
////	for (int j = len - 1;j >= 0;j--) {
////		printf("%c ", str[j]);
////	}
////	printf("\n");
////	return 0;
////}
//int main() {
//	int n, len, i = 0;
//	char str[1000];//int a[10]={0}
//	scanf("%d", &n);
//	if (n == 0) {
//		printf("0 ");
//	}
//	while (n > 0) {
//		str[i] = (n % 10) + '0'; //a[i]=n%10;
//		n /= 10;
//		i++; //可以作为数组的有效长度
//	}
//	str[i] = '\0';
//	len = strlen(str); //用i
//	for (int j = len - 1;j >= 0;j--) {
//		printf("%c ", str[j]);
//	}
//	printf("\n");
//	return 0;
//}