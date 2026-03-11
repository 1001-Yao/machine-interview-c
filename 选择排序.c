//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h >
//#include<math.h>
//#include<string.h>
//void swap(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//int main() {
//	int N, temp, min = 10000, index = -1;//建议改为arr[i],index=i;
//	 scanf("%d", &N);
//	 int* arr = (int*)malloc(N * sizeof(int));
//	  for (int i = 0;i < N;i++) {
//		scanf("%d", &arr[i]);
//		}
//	  for (int i = 0;i < N;i++) {//n-1
//		  for (int j = i;j < N;j++) {
//			  if (min > arr[j]) {
//				  min = arr[j];
//				  index = j;
//			  }
//		  }
//		  swap(&arr[i],& arr[index]);
//		  min = 10000;
//		  index = -1;
//		}
//	
//		for (int i = 0;i < N;i++){
//			printf("%d ",arr[i]);
//		}
//		free(arr);
//		
//	return 0;
//}