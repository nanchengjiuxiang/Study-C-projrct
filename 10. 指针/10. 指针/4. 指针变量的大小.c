#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//32位机器上，地址是32个bit位，需要4个字节的空间才能存储
	//64位机器上，地址是64个bit位，需要8个字节

	//指针变量的大小与存储的内容无关
	int a = 10;
	int* pa = &a; 

	char c = 'm';
	char* pc = &c;

	printf("%zu\n", sizeof(int*));
	printf("%zu\n", sizeof(long*));
	printf("%zu\n", sizeof(short*));
	printf("%zu\n", sizeof(long long*));
	printf("%zu\n", sizeof(float*));
	printf("%zu\n", sizeof(double*));

	return 0;
}