//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//#include<string.h>
//struct workTime {
//	int h;
//	int min;
//	int s;
//};
//struct people {
//	char id[15];
//	struct workTime checkin;
//	struct workTime checkout;
//};
//struct people cmpE(struct people *p1,struct people *p2){ //自画像
//	if (p1->checkin.h > p2->checkin.h) {
//		return *p2;
//	}
//	else {
//		return *p1;
//	}
//	if (p1->checkin.h == p2->checkin.h) {
//		if (p1->checkin.min > p2->checkin.min) {
//			return *p2;
//		}
//		else {
//			return *p1;
//		}
//	}
//	if ((p1->checkin.h == p2->checkin.h)&& (p1->checkin.min == p2->checkin.min)) {
//		if (p1->checkin.s > p2->checkin.s) {
//			return *p2;
//		}
//		else {
//			return *p1;
//		}
//	}
//}
//
//struct people cmpL(struct people* p1, struct people* p2) {
//	if (p1->checkout.h > p2->checkout.h) {
//		return *p1;
//	}
//	else {
//		return *p2;
//	}
//	if (p1->checkout.h == p2->checkout.h) {
//		if (p1->checkout.min > p2->checkout.min) {
//			return *p1;
//		}
//		else {
//			return *p2;
//		}
//	}
//	if ((p1->checkout.h == p2->checkout.h) && (p1->checkout.min == p2->checkout.min)) {
//		if (p1->checkout.s > p2->checkout.s) {
//			return *p1;
//		}
//		else {
//			return *p2;
//		}
//	}
//}
//int main() {
//	int n, m;
//	printf("输入天数：\n");
//	scanf("%d", &n);
//	while (n--) {
//		printf("输入人数：\n");
//		scanf("%d", &m);
//		struct people* works = (struct people*)malloc(m * sizeof(struct people));
//		char id[15];int h1, m1, s1, h2, m2, s2;char ch;
//		for (int i = 0;i < m;i++) {
//			printf("输入用户id:\n");
//			scanf("%s", id);
//			strcpy(works[i].id, id);
//			printf("输入用户签到的hh:mm:ss\n");//输入时间格式有错误
//			scanf("%d%c%d%c%d", &h1, &ch, &m1, &ch, &s1);
//			works[i].checkin.h = h1;
//			works[i].checkin.min = m1;
//			works[i].checkin.s = s1;
//			printf("输入用户签离的hh:mm:ss\n");
//			scanf("%d%c%d%c%d", &h2, &ch, &m2, &ch, &s2);
//			works[i].checkout.h = h2;
//			works[i].checkout.min = m2;
//			works[i].checkout.s = s2;
//		}
//		struct people Epeople = works[0], Lpeople = works[0];//初始化一个最早和最晚的people
//		for (int i = 0;i < m;i++) {
//			
//			Epeople = cmpE(&works[i], &Epeople);
//			Lpeople = cmpL(&works[i], &Lpeople);
//		}
//		printf("开门人ID: %s 关门人ID: %s\n", Epeople.id, Lpeople.id);
//		free(works);  // 释放内存
//	}
//	return 0;
//}