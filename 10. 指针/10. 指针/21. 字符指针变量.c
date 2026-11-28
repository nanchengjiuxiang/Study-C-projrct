#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	char ch = 's';
	char* pc = &ch;   // pc是字符指针变量

	// 这里的常量字符串是不能改变的 --- 加上const
	const char* ps = "abcdef";   // "abcdef"是常量字符串，这里的赋值是将首字符'a'的地址复制给了ps
	printf("*ps = %c\n", *ps);
	printf("ps = %s\n", ps);   // 使用%s打印字符串


	// 字符数组的比较
	char str1[] = "Hello";
	char str2[] = "Hello";

	const char* str3 = "Hello";   // 常量字符串 -- 不允许被修改 -- 在同一个内存中可以存在一份字符串
	const char* str4 = "Hello";

	// 比较的是数组的起始地址
	if (str1 == str2)   // 二者分别创建了一个字符串（不相同的）
		printf("str1与str2是相同的\n");
	else
		printf("str1与str2是不相同的\n");   // 二者是不相同的

	// 比较的值指针变量的内容
	if (str3 == str4)   // 二者共享同一个字符串！！！（相同的）
		printf("str3与str4是相同的\n");     // 二者是相同的
	else
		printf("str3与str4是不相同的\n");


	// pss也是字符指针数组，每一个元素是首字符的地址 -- 每一个元素都是 const char* 类型
	const char* pss[3] = { "zhangsan", "lisi", "wangwu" };
	// 打印每一个字符串
	for (int i = 0; i < 3; i++)
	{
		printf("%s\n", pss[i]);
	}

	return 0;
}