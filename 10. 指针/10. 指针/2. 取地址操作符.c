#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//一个字节有一个地址，取地址是取地址最小的
	int a = 10;
	printf("%p\n", &a);

	return 0;
}