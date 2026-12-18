#define _CRT_SECURE_NO_WARNINGS
#include"SLList.h"

void SLTPrint(SLTNode* phead)
{
	assert(phead != NULL);
	SLTNode* pCur = phead;//尽量不改变头指针
	while (pCur != NULL)
	{
		printf("%d ", pCur->data);
		pCur = pCur->next;
	}
	printf("\n");
}

SLTNode* buyNode(SLTDataType x)
{
	SLTNode* node = (SLTNode*)malloc(sizeof(SLTNode));
	if (node == NULL)
	{
		perror("malloc fail");
		exit(1);//1表示异常退出，0表示正常退出
	}
	node->data = x;
	node->next = NULL;
	return node;
}
void SLTPushFront(SLTNode** pphead, SLTDataType x)//改变指针传入二级指针
{
	assert(pphead != NULL);
	SLTNode* node = buyNode(x);
	node->next = *pphead;
	*pphead = node;
}
void SLTPopFront(SLTNode** pphead)//pphead为指向头指针的地址
{
	assert(pphead != NULL);//对应头指针不存在的情况
	assert(*pphead != NULL);//对应链表中无节点的情况
	SLTNode* next = (*pphead)->next;
	free(*pphead);
	*pphead = next;
}

void SLTPushBack(SLTNode** pphead, SLTDataType x)
{
	assert(pphead != NULL);
	SLTNode* node = buyNode(x);
	if (*pphead == NULL)
	{
		*pphead = node;
	}
	else
	{
		SLTNode* pCur = *pphead;
		while (pCur->next != NULL)
		{
			pCur = pCur->next;
		}
		pCur->next = node;
	}
}
void SLTPopBack(SLTNode** pphead)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	if ((*pphead)->next == NULL)//当前链表只有一个节点
	{
		free(*pphead);
		*pphead = NULL;
	}
	else
	{
		SLTNode* prev = NULL;//prev为指向倒数第二个节点(前驱节点)指针
		SLTNode* ptail = *pphead;//ptail为指向尾节点指针
		while (ptail->next != NULL)
		{
			prev = ptail;
			ptail = ptail->next;
		}
		prev->next = NULL;
		free(ptail);
		ptail = NULL;
	}
}

int Getlen(SLTNode* phead)
{
	int count = 0;
	SLTNode* pCur = phead;
	while (pCur != NULL)
	{
		count++;
		pCur = pCur->next;
	}
	return count;
}
SLTNode* findPrevOfPos(SLTNode* phead, int pos)
{
	assert(phead != NULL);
	SLTNode* prev = phead;
	int count = 0;
	while (count != pos - 1)
	{
		prev = prev->next;
		count++;
	}
	return prev;
}
void SLTInsert(SLTNode** pphead, int pos, SLTDataType x)
{
	assert(pphead != NULL);
	int len = Getlen(*pphead);
	assert(pos >= 0 && pos <= len);
	if (pos == 0)
	{
		SLTPushFront(pphead, x);
		return;
	}
	if(pos == len)
	{
		SLTPushBack(pphead, x);
		return;
	}
	SLTNode* node = buyNode(x);
	SLTNode* prev = findPrevOfPos(*pphead, pos);
	node->next = prev->next;
	prev->next = node;
}

SLTNode* SLTFind(SLTNode* phead, SLTDataType x)
{
	assert(phead != NULL);
	SLTNode* pCur = phead;
	while (pCur != NULL)
	{
		if (pCur->data == x)
		{
			return pCur;
		}
		pCur = pCur->next;
	}
	return NULL;
}
SLTNode* findPrevOfKey(SLTNode* phead, int key)
{
	SLTNode* prev = phead;
	while (prev->next != NULL)
	{
		if (prev->next->data == key)
		{
			return prev;
		}
		prev = prev->next;
	}
	return NULL;
}
void SLTErase(SLTNode** pphead, int key)
{
	assert(pphead != NULL);
	assert(*pphead != NULL);
	if ((*pphead)->data == key)
	{
		SLTNode* next = (*pphead)->next;
		free(*pphead);
		*pphead = next;
		return;
	}
	SLTNode* prev = findPrevOfKey(*pphead, key);
	if (prev == NULL)
	{
		printf("没有你要删除的关键字\n");
		return;
	}
	SLTNode* pdel = prev->next;
	prev->next = pdel->next;
	free(pdel);
	pdel = NULL;
}

void SListDesTroy(SLTNode** pphead)
{
	assert(pphead != NULL);
	SLTNode* pCur = *pphead;
	while (pCur != NULL)
	{
		SLTNode* pNext = pCur->next;
		free(pCur);
		pCur = pNext;
	}
	*pphead = NULL;
}