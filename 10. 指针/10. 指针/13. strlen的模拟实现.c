#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <assert.h>

// 计数器
size_t my_strlen(const char* p)   // 防止修改数组内容
{
	const size_t cnt = 0;
	assert(p != NULL);    // 断言，防止传入空指针

	while (*p != '\0')
	{
		cnt++;
		p++;
	}
	return cnt;
}


int main()
{
	char arr[] = "abcdefghijk";
	size_t len = my_strlen(arr);   // 数组名是数组首元素的地址
	printf("字符串长度: %zu\n", len);

	return 0;
}