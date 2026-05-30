#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//예제
/*int main(void)
{
	int arr[5];
	int sum = 0, i;
	arr[0] = 10, arr[1] = 20, arr[2] = 30, arr[3] = 40, arr[4] = 50;
	for (i = 0; i < 5; i++)
		sum += arr[i];
	printf("배열요소에 저정된 값의 합: %d \n", sum);
	return 0;
}*/
//예제
/*int main(void)
{
	int arr1[5] = { 1,2,3,4,5 };
	int arr2[] = { 1,2,3,4,5,6,7 };
	int arr3[5] = { 1,2 };
	int ar1Len, ar2Len, ar3Len, i;
	printf("배열 arr1의 크기: %d \n", sizeof(arr1));
	printf("배열 arr2의 크기: %d \n", sizeof(arr2));
	printf("배열 arr3의 크기: %d \n", sizeof(arr3));
	ar1Len = sizeof(arr1) / sizeof(int);
	ar2Len = sizeof(arr2) / sizeof(int);
	ar3Len = sizeof(arr3) / sizeof(int);
	for (i = 0; i < ar1Len; i++)
		printf("%d ", arr1[i]);
	printf("\n");
	for (i = 0; i < ar3Len; i++)
		printf("%d ", arr3[i]);
	printf("\n");
	return 0;
}*/
//문제1
/*int main(void)
{
	int arr[5];
	int mini, max,total=0;
	for (int i = 0; i < 5; i++)
		scanf("%d", &arr[i]);
	mini = arr[0];
	max = arr[0];
	for (int i = 0; i < 5; i++)
	{
		if (max < arr[i])
			max = arr[i];
		if (mini > arr[i])
			mini = arr[i];
	}
	for (int i = 0; i < 5; i++)
		total = total + arr[i];
	printf("%d \n", max);
	printf("%d \n", mini);
	printf("%d \n", total);
}*/
//문제2
int main(void)
{
	char arr[] = "Good time";
	for (int i = 0; i != 10; i++) {
		printf("%c", arr[i]);
	}
}