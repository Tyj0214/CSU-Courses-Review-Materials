#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include"SeqList.h"
#include"SLList.h"

//线性表(唯一始终)有顺序结构存储和链式结构存储两种方式
  //顺序表是用连续地址存储数据元素的数据结构，用数组实现
	//静态顺序表大小固定不变，内存不够时无法扩容
	//#define N 4//定义N大小为4
	//typedef int SLDataType;
	//typedef struct SeqList
	//{
	//	SLDataType arr[N];
	//	int size;//数组目前存储的元素个数
	//}SL;

	//动态顺序表大小可变，可根据实际情况动态扩容
	//#define INIT_CAPACITY 4
	//typedef int SLDataType;
	//typedef struct SeqList
	//{
	//	SLDataType* a;//通过malloc和realloc动态分配内存
	//	int size;
	//	int capacity;//数组可容纳数据个数len
	//}SL;

  //顺序表空间浪费严重，插入和删除效率低，结构包括头文件、源文件以及测试文件
	//头文件.h用于定义顺序表结构和声明函数
	//源文件.c实现头文件中声明的相关函数
	//测试文件.c用于测试函数和实现最终结构
	//void test()
	//{
	//	SL seq_list;//也可手动初始化
	//	SLInit(&seq_list);
	//
	//	SLPushBack(&seq_list, 10);
	//	SLPushBack(&seq_list, 20);
	//	SLPushBack(&seq_list, 30);
	//	SLPushBack(&seq_list, 40);
	//	SLPushBack(&seq_list, 50);
	//	SLPrint(&seq_list);
	//	
	//	SLPopBack(&seq_list);
	//	SLPrint(&seq_list);
	//
	//	printf("头部插入数据：\n");
	//	SLPushFront(&seq_list, 199);
	//	SLPrint(&seq_list);
	//
	//	printf("删除头部数据：\n");
	//	SLPopFront(&seq_list);
	//	SLPrint(&seq_list);
	//
	//	SLInsert(&seq_list, 2, 88);
	//	SLPrint(&seq_list);
	//
	//	printf("删除数据：\n");
	//	SLErase(&seq_list, 2);
	//	SLPrint(&seq_list);
	//
	//	int ret = SLFind(&seq_list, 130);
	//	printf("ret = %d\n", ret);
	//
	//	printf("销毁：\n");
	//	SLDestory(&seq_list);
	//	SLPrint(&seq_list);
	//}
	//int main()
	//{
	//	test();
	// 
	//	return 0;
	//}
	
	//int removeElement(int* nums, int numsSize, int val)
	//{
	//	int i = 0;
	//	int j = 0;
	//	while (j < numsSize)
	//	{
	//		if (nums[j] != val)
	//		{
	//			nums[i] = nums[j];
	//			i++;
	//		}
	//		j++;
	//	}
	//	return i;
	//}//移除元素

	//void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n)
	//{
	//	int i = m - 1;
	//	int j = n - 1;
	//	int k = nums1Size - 1;
	//	while (i >= 0 && j >= 0)
	//	{
	//		if (nums1[i] < nums2[j])
	//		{
	//			nums1[k] = nums2[j];
	//			j--;
	//		}
	//		else
	//		{
	//			nums1[k] = nums1[i];
	//			i--;
	//		}
	//		k--;
	//	}
	//	while (j >= 0)
	//	{
	//		nums1[k--] = nums2[j--];
	//	}
	//}//合并两个有序数组
	
  //链表是用非连续地址存储数据元素(节点)的数据结构，用指针串联
	//节点至少包含数据域和指针域(next域)两个域，节点在堆区动态分配
	//typedef int SLTDataType;
	//typedef struct SListNode
	//{
	//	SLTDataType data;//数据域，保存该节点的数据
	//	struct SListNode* next;//指针域，保存下一节点的地址
	//}SLTNode;
	
  //链表分带头与否、单双向、循环与否，常用不带头单向不循环链表
	//带头链表头部存在一不存储数据节点为头节点，不带头链表头结点可变
	//头节点地址储存在头指针plist中，尾结点的next域中为NULL
	//SLTNode* createList()
	//{
	//	SLTNode* node1 = (SLTNode*)malloc(sizeof(SLTNode));
	//	SLTNode* node2 = (SLTNode*)malloc(sizeof(SLTNode));
	//	SLTNode* node3 = (SLTNode*)malloc(sizeof(SLTNode));
	//	SLTNode* node4 = (SLTNode*)malloc(sizeof(SLTNode));
	//	node1->data = 12;
	//	node2->data = 23;
	//	node3->data = 34;
	//	node4->data = 45;
	//	node1->next = node2;
	//	node2->next = node3;
	//	node3->next = node4;
	//	node4->next = NULL;
	//	return node1;
	//}
	//int main()
	//{
	//	SLTNode* plist = createList();
	//	SLTPrint(plist);
	// 
	//	return 0;
	//}

	//int main()
	//{
	//	SLTNode* plist = NULL;
	//	SLTPushFront(&plist, 12);
	//	SLTPushFront(&plist, 23);
	//	SLTPushFront(&plist, 34);
	//	SLTPrint(plist);
	//
	//	SLTPopFront(&plist);
	//	SLTPrint(plist);
	//
	//	SLTPushBack(&plist, 12);
	//	SLTPushBack(&plist, 23);
	//	SLTPushBack(&plist, 34);
	//	SLTPushBack(&plist, 45);
	//	SLTPrint(plist);
	//
	//	SLTPopBack(&plist);
	//	SLTPopBack(&plist);
	//	SLTPopBack(&plist);
	//	SLTPrint(plist);
	//
	//	SLTNode* ret = SLTFind(plist, 213);
	//	if (ret == NULL)
	//	{
	//		printf("没有你要找的节点\n");
	//	}
	//	else
	//	{
	//		printf("%d\n", ret->data);
	//	}
	//
	//	SLTInsert(&plist, -2, 999);
	//	SLTPrint(plist);
	//
	//	SLTErase(&plist, 123);
	//	SLTPrint(plist);
	//
	//	SListDesTroy(&plist);
	//
	//	return 0;
	//}

	//SLTNode* removeElements(SLTNode* head, int val)
	//{
	//	if (head == NULL)
	//	{
	//		return head;
	//	}
	//	SLTNode* prev = head;
	//	SLTNode* cur = head->next;
	//	while (cur != NULL)
	//	{
	//		if (cur->data == val)
	//		{
	//			prev->next = cur->next;
	//			free(cur);
	//			cur = prev->next;
	//		}
	//		else
	//		{
	//			prev = cur;
	//			cur = cur->next;
	//		}
	//	}
	//	if (head->data == val)
	//	{
	//		SLTNode* headNex = head->next;
	//		free(head);
	//		head = headNex;
	//	}
	//	return head;
	//}//移除链表中的元素

	//SLTNode* reverseList(SLTNode* head)
	//{
	//	if (head == NULL)
	//	{
	//		return head;
	//	}
	//	SLTNode* cur = head->next;
	//	head->next = NULL;
	//	while (cur != NULL)
	//	{
	//		SLTNode* curN = cur->next;
	//		cur->next = head;
	//		head = cur;
	//		cur = curN;
	//	}
	//	return head;
	//}//反转链表

	//SLTNode* mergeTwoLists(SLTNode* list1, SLTNode* list2)
	//{
	//	SLTNode newHead;
	//	SLTNode* tmpH = &newHead;
	//	while (list1 != NULL && list2 != NULL)
	//	{
	//		if (list1->data < list2->data)
	//		{
	//			tmpH->next = list1;
	//			list1 = list1->next;
	//		}
	//		else
	//		{
	//			tmpH->next = list2;
	//			list2 = list2->next;
	//		}
	//		tmpH = tmpH->next;
	//	}
	//	if (list1 != NULL)
	//	{
	//		tmpH->next = list1;
	//	}
	//	if (list2 != NULL)
	//	{
	//		tmpH->next = list2;
	//	}
	//	return newHead.next;
	//}//合并两个有序链表

	//SLTNode* middleNode(SLTNode* head)
	//{
	//	SLTNode* slow = head;
	//	SLTNode* fast = head;
	//	while (fast != NULL && fast->next != NULL)
	//	{
	//		fast = fast->next->next;
	//		slow = slow->next;
	//	}
	//	return slow;
	//}//链表的中间节点

  //顺序表的时间复杂度：访问元素O(1)、查插删元素O(n)
  //链表的时间复杂度分析：插删元素O(1)、查访元素O(n)
//顺序表适合查找频繁，链表适合插入删除频繁

//栈区：存放函数的参数值、局部变量等，函数调用时分配，函数退出时释放
//堆区：由程序员分配释放，存放动态分配的内存
//全局区：存放全局变量和静态变量，程序运行期间一直存在
//静态常量区：存放字符串常量等，程序运行期间一直存在
//代码区：存放程序的机器指令，程序运行期间一直存在
