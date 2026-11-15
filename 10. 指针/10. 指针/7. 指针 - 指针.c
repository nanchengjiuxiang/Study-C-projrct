#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

size_t my_strlen(char* p)
{
	char* start = p;
	while (*p != '\0')
	{
		p++;
	}
	return (p - start);
}


int main()
{
	int arr[10] = { 0 };
	//前提：两个指针指向同一个空间
	printf("%d\n", &arr[9] - &arr[0]);   //指针 - 指针得到的是指针和指针之间的元素个数


	//数组名就是数组首元素的地址
	char arr2[] = "abcdef";
	//[a b c d e f \0]
	size_t len = strlen(arr2);
	size_t len2 = my_strlen(arr2);
	printf("%zu\n", len);
	printf("%zu\n", len2);

	return 0;
}