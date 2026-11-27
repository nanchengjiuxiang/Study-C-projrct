#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	// 1. 指针初始化
	int a = 10;
	int* pa = &a;   // 明确指向
	int* pa2 = NULL;   // 不知道指向，空指针（专门用来初始化指针变量的）--> 这个指针没有指向有效的空间，不能使用


	// 2. 小心指针越界
	// 3. 指针变量不再使用时，及时置NULL，指针使用之前检查有效性
	int arr[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int* parr = &arr[0];

	for (int i = 0; i < 10; i++)
	{
		*(parr++) = i;
	}
	parr = NULL;   // 此时parr已经越界了，可以先把parr置为NULL

	parr = &arr[0];   // 重新让parr获得地址
	if (parr != NULL)   // 判断是否为空指针
	{
		*parr = 10;
	}

	// 4. 避免返回局部变量的指针


	return 0;
}