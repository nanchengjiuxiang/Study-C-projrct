#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	// *(void(*)() ---> 函数指针类型；(void(*)() ) ---> 强制类型转化；*(void(*)() )0
	( *(void(*)() )0 )();   // 调用0地址处的函数，函数没有参数，没有返回值

	// 函数指针嵌套 -- 函数声明
	void (* signal( int, void(*)(int) ) ) (int);

	return 0;
}