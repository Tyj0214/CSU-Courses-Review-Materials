#pragma once//该头文件只会被引入一次
#define INIT_CAPACITY 4//定义初始容量为4
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>//引用的头文件可作用于对应源文件

typedef int SLDataType;//宏定义方便修改数组类型
typedef struct SeqList
{
	SLDataType* a;//通过malloc和realloc动态分配内存
	int size;
	int capacity;//数组可容纳数据个数len
}SL;//定义顺序表

void SLInit(SL* ps);//初始化顺序表
void SLCheckCapacity(SL* ps);//检查并对数组二倍扩容

void SLPrint(SL* ps);//对顺序表进行打印

void SLPushBack(SL* ps, SLDataType x);//在顺序表尾部插入数据
void SLPopBack(SL* ps);//在顺序表尾部删除数据

void SLPushFront(SL* ps, SLDataType x);//在顺序表头部插入数据
void SLPopFront(SL* ps);//在顺序表头部删除数据

void SLInsert(SL* ps, int pos, SLDataType x);//在顺序表pos前插入数据
void SLErase(SL* ps, int pos);//在顺序表pos处删除数据

int SLFind(SL* ps, SLDataType x);//在顺序表中查找x元素并返回其下标或-1

void SLDestory(SL* ps);//销毁顺序表，释放动态内存