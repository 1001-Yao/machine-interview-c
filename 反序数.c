#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<stdlib.h>
int main() {
/*	int a, b, c;
	for (int a = 0; a <= 9;a++) {
		for (int b = 0; b <= 9;b++) {
			for (int c = 0; c <= 9;c++) {
				int n1 = a * 100 + b * 10 + c;
				int n2 = b * 100 + c * 10 + c;
				if ((n1 + n2) == 532) {
					printf("%d %d %d\n", a, b, c);
				}
			}
		}
	}
	*/

	
	int n1 = 0;
	char a[5];
	int b[5] = { 0 };
	for (int i = 0;i < 4;i++) {
		scanf("%c", &a[i]);
		b[i] = (a[i]-'0') * 9;
	}
	a[4] = '\0';
	n1 = atoi(a) * 9;
	int n2 = b[3]*1000+b[2]*100+b[1]*10+b[0];
	
	if (n1 == n2) {
		printf("nb");
	}
	else {
		printf("nnb");
	}


	return 0;
}