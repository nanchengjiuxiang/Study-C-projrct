#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int g_val;  //全局变量不主动初始化的情况下，编译器默认会初始化为0

int* test()
{
	int n = 100;
	return &n;
}

int main()
{
	//野指针：指针指向的位置是不可知的（随机的，不正确的，没有明确限制的）

	//成因：
	// 1. 指针未初始化

	int a = 10;
	int* pa = &a;   //初始化
	/* int* pa2;   //未初始化，局部变量不初始化的，里面的值是不可预测的，可能是随机的
	*pa2 = 20;   //pa2就是野指针 */


	// 2. 指针越界访问

	int arr[10] = { 0 };
	int* parr = &arr[0];
	for (int i = 0; i < 11; i++)
	{
		//当指针指向的范围超出数组arr的范围时，parr就是野指针
		/* *(parr++) = i; */
	}


	// 3. 指针指向的空间释放了

	/* int* pn = test();
	printf("%d\n", *pn);  //warning C4172: 返回局部变量的地址或临时 : n
	*/


	return 0;
}