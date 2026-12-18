#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//malloc,free,rank所在头文件
#include<assert.h>//断言所在的头文件
//#include <vld.h>//精准定位泄漏内存的分配位置

//int main()
//{
//	int n = 5;//向堆区申请空间，返回空间的起始地址或者NULL，类型为void*
//	int* p = (int*)malloc(n * sizeof(int));//这种写法相对malloc(20)可读性更强
//	assert(p != NULL);
//	if (p == NULL)
//	{
//		printf("申请失败\n");
//		return -1;
//	}
//	for (int i = 0; i < n; i++)//未赋值则为未定义或随机的值
//	{
//		*(p + i) = i + 1;
//	}
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	printf("\n");
//	free(p);//堆区上的内存都需要手动释放
//	p = NULL;//p不置为NULL会变为野指针
//
//	int* ptr = &n;
//	free(ptr);//free只能释放动态开辟的内存
//	free(NULL);//free处理NULL时什么都不做
//
//	return 0;
//}



//int* getConcatenation(int* nums, int numsSize, int* returnSize)
//{
//	int*ans = (int*)malloc(numsSize * 2 * sizeof(int));
//	assert(ans != NULL);
//	for (int i = 0; i < numsSize; i++)
//	{
//		ans[i] = nums[i];
//		ans[i + numsSize] = nums[i];
//	}
//	*returnSize = numsSize * 2;//存最后数组ans的长度
//	return ans;//执行完函数后ans销毁，无需置为NULL
//}
//int main()
//{
//	int nums[] = { 1,2,1 };
//	int numsSize = sizeof(nums) / sizeof(nums[0]);
//	int returnSize = 0;
//	int* ptr = getConcatenation(nums, numsSize, &returnSize);
//	for (int i = 0; i < returnSize; i++)
//	{
//		printf("%d ", *(ptr + i));
//	}
//	printf("%d\n", returnSize);
//	free(ptr);//如果不free会导致内存泄漏，可用堆区减小
//	ptr = NULL;
//
//	return 0;
//}



//int main()
//{
//	int n = 5;
//	int* p = (int*)calloc(n, sizeof(int));//calloc默认分配值为0
//	assert(p != NULL);
//	if (p == NULL)
//	{
//		printf("calloc开辟失败\n");
//		return -1;//函数执行失败返回负数
//	}
//	for (int i = 0; i < n; i++)
//	{
//		*(p + i) = i + 1;
//	}
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", *(p + i));
//		printf("%d ", p[i]);//等价写法
//	}
//	free(p);
//	p = NULL;
//
//	return 0;//程序正常结束返回0
//}



//int main()
//{
//	int n = 5;
//	int* p = (int*)malloc(n * sizeof(int));
//	assert(p != NULL);
//	if (p == NULL)
//	{
//		printf("申请失败\n");
//		return -1;
//	}
//	for (int i = 0; i < n; i++)
//	{
//		*(p + i) = i + 1;
//	}
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	printf("\n");
//	int* ptr = NULL;//防止realloc失败返回NULL导致数据丢失
//	ptr = (int*)realloc(p, n * sizeof(int) * 2);//将p内存大小改变不赋值
//	if(ptr!=NULL)
//	{
//		p = ptr;
//		for (int i = 0; i < n * 2; i++)
//		{
//			printf("%d ", *(p + i));
//		}
//	}
//	free(p);
//	p = NULL;//ptr为全局栈变量也要置为NULL
//
//	return 0;
//}



//int main()
//{
//	int n = 0;
//	printf("请输入数组大小：");
//	scanf("%d", &n);
//	int* ptr = (int*)malloc(n * sizeof(int));
//	assert(ptr != NULL);
//	if (ptr == NULL)
//	{
//		printf("动态内存开辟失败\n");
//		return -1;
//	}
//	printf("请输入%d个数字：\n", n);
//	for (int i = 0; i < n; i++)
//	{
//		scanf("%d", &ptr[i]);
//	}
//	int sum = 0;
//	for (int i = 0; i < n; i++)
//	{
//		sum += *(ptr + i);
//	}
//	printf("该数组的和为：%d\n", sum);
//	free(ptr);
//	ptr = NULL;
//
//	return 0;
//}