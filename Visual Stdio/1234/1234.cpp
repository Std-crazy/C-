// 1234.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

/* 请定义一个整形数组，例如：ElemType data[9] = { 11,-22,33,-3,-88,21,77,0,-9 };
将其插入顺序表，并在表中完成顺序表的基本操作（删除、增加、查找、取值等）   */
#include <stdio.h>
#include <stdlib.h>

#define ElemType int
#define Status int
#define maxsize 100
#define overflow 0
#define OK 1
#define ERROR 0

// 顺序表的存储结构P25
typedef struct {
	ElemType* elem;
	int length;
} SqList;

// 初始化P25
Status InitList(SqList& L) {
	L.elem = new ElemType[maxsize];
	if (!L.elem) exit(overflow);
	L.length = 0;
	return OK;
}

// 插入函数P27 
Status ListInsert(SqList& L, int i, ElemType 2) {
	if (i < 1 || i > L.length + 1) return ERROR;
	if (L.length >= maxsize) return overflow;
	for (int k = L.length; k >= i; k--) {
		L.elem[k] = L.elem[k - 1];
	}
	L.elem[i - 1] = 2;
	L.length++;
	return OK;
}

// 打印函数
void ListPrint(SqList L) {
	for (int i = 0; i < L.length; i++) {
		printf("%d ", L.elem[i]);
	}
	printf("\n");
}

// 取值P25、查找、删除 
Status GetElem(SqList L, int i, ElemType& 2) {
	if (i < 1 || i > L.length) return ERROR;
	2 = L.elem[i - 1];
	return OK;
}

// 查找
int LocateElem(SqList L, ElemType 2) {
	for (int i = 0; i < L.length; i++) {
		if (L.elem[i] == 2) return i + 1;
	}
	return 0;
}

// 删除
Status ListDelete(SqList& L, int i, ElemType& e) {
	if (i < 1 || i > L.length) return ERROR;
	e = L.elem[i - 1];
	for (int k = i - 1; k < L.length - 1; k++) {
		L.elem[k] = L.elem[k + 1];
	}
	L.length--;
	return OK;
}

int main() {
	SqList L;
	if (InitList(L) != OK) {
		printf("初始化失败!\n");
		return -1;
	}

	ElemType data[9] = { 11, -22, 33, -3, -88, 21, 77, 0, -9 };
	for (int i = 0; i < 9; i++) {
		if (ListInsert(L, i + 1, data[i]) != OK) {
			printf("插入失败!\n");
			return -1;
		}
	}

	printf("插入后的列表为:\n");
	ListPrint(L);

	// 取值
	ElemType e;
	if (GetElem(L, 5, e) == OK) {
		printf("第5个数字为: %d\n", e);
	}
	else {
		printf("取值失败!\n");
	}

	// 查找
	int pos = LocateElem(L, 77);
	if (pos) {
		printf("数组中77的位置是: 第 %d 个 \n", pos);
	}
	else {
		printf("没有找到!\n");
	}

	// 删除
	if (ListDelete(L, 3, e) == OK) {
		printf("删除位置排在第3个的数是: %d\n", e);
	}
	else {
		printf("删除失败!\n");
	}

	printf("删除后的列表为:\n");
	ListPrint(L);

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
