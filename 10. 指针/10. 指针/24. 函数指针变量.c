#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void test()
{
	printf("hello\n");
}

int add(int x, int y)
{
	return x + y;
}

int main()
{
	// 函数名就是函数的地址
	// 对函数名取地址还是函数的地址
	printf("%p\n", test);
	printf("%p\n", &test);

	// pf就是函数指针
	void(*pf)() = test;
	printf("%p\n", pf);

	// 函数返回类型 + 函数指针变量名 + 指向函数的参数和个数
	int(*padd)(int, int) = add;
	printf("%p\n", padd);

	// 函数调用等效方法 --- （*号加与不加都可以使用）
	int ans = (*padd)(3, 5);
	printf("3 + 5 = %d\n", ans);
	int ans2 = add(3, 5);
	printf("3 + 5 = %d\n", ans2);
	int ans3 = padd(3, 5);
	printf("3 + 5 = %d\n", ans3);

	return 0;
}