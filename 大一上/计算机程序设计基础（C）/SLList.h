#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

typedef int SLTDataType;
typedef struct SListNode
{
	SLTDataType data;
	struct SListNode* next;//不用SLTNode以免出现未定义错误
}SLTNode;//定义链表

void SLTPrint(SLTNode* phead);//对链表进行打印

void SLTPushFront(SLTNode** pphead, SLTDataType x);//在链表头部插入节点
void SLTPopFront(SLTNode** pphead);//在链表头部删除节点

void SLTPushBack(SLTNode** pphead, SLTDataType x);//在链表尾部插入节点
void SLTPopBack(SLTNode** pphead);//在链表尾部删除节点

void SLTInsert(SLTNode** pphead, int pos, SLTDataType x);//在链表pos前插入节点

SLTNode* SLTFind(SLTNode* phead, SLTDataType x);//在链表中查找x节点并返回其地址或NULL
void SLTErase(SLTNode** pphead, int key);//在链表中删除指定节点key

void SListDesTroy(SLTNode** pphead);//销毁链表，释放动态内存