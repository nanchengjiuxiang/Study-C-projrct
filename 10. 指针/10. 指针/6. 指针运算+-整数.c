#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int* p = &arr[0];   //p + i就是下标为i这个元素的地址

	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *(p + i));
	}
	printf("\n");


	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *p);
		p++;
	}
	p = &arr[0];
	printf("\n");


	int* p2 = &arr[9];
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", *p2);
		p2--;
	}
	printf("\n");


	return 0;
}