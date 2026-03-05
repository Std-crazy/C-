// xm.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//
/* 请定义一个整形数组，例如：ElemType data[9] = { 11,-22,33,-3,-88,21,77,0,-9 };
将其插入顺序表，并在表中完成顺序表的基本操作（删除、增加、查找、取值等）   */
#include <stdio.h>  
#include <stdlib.h>  

#define ElemType int  
#define Status int  
#define OK 1  
#define ERROR 0  
#define MAXSIZE 100  

typedef struct {
    ElemType elem[MAXSIZE];
    int length;
} Sqlist;

// 初始化顺序表  
Status InitList(Sqlist* L) {
    L->length = 0;
    return OK;
}

// 在顺序表的第i个位置插入元素e  
Status ListInsert(Sqlist* L, int i, ElemType e) {
    if (i < 1 || i > L->length + 1 || L->length == MAXSIZE) return ERROR;
    for (int j = L->length; j >= i; j--) {
        L->elem[j] = L->elem[j - 1];
    }
    L->elem[i - 1] = e;
    L->length++;
    return OK;
}

// 删除顺序表的第i个元素  
Status ListDelete(Sqlist* L, int i) {
    if (i < 1 || i > L->length) return ERROR;
    for (int j = i; j < L->length; j++) {
        L->elem[j - 1] = L->elem[j];
    }
    L->length--;
    return OK;
}

// 获取顺序表的第i个元素的值  
Status GetElem(Sqlist L, int i, ElemType* e) {
    if (i < 1 || i > L.length) return ERROR;
    *e = L.elem[i - 1];
    return OK;
}

// 查找顺序表中元素e的位置  
int LocateElem(Sqlist L, ElemType e) {
    for (int i = 0; i < L.length; i++) {
        if (L.elem[i] == e) return i + 1;
    }
    return 0;
}

// 打印顺序表  
void PrintList(Sqlist L) {
    for (int i = 0; i < L.length; i++) {
        printf("%d ", L.elem[i]);
    }
    printf("\n");
}

int main() {
    Sqlist L;
    ElemType data[9] = { 11, -22, 33, -3, -88, 21, 77, 0, -9 };

    // 初始化顺序表  
    InitList(&L);

    // 将数组插入顺序表  
    for (int i = 0; i < 9; i++) {
        ListInsert(&L, i + 1, data[i]);
    }

    // 打印顺序表  
    printf("插入后的顺序表为:\n");
    PrintList(L);

    // 获取第6个元素的值  
    ElemType e;
    if (GetElem(L, 6, &e) == OK) {
        printf("第6个元素的值是: %d\n", e);
    }
    else {
        printf("获取元素失败！\n");
    }

    // 查找元素11的位置  
    int pos = LocateElem(L, 11);
    if (pos) {
        printf("元素11的位置是: %d\n", pos);
    }
    else {
        printf("未找到元素11！\n");
    }

    // 删除第3个元素  
    if (ListDelete(&L, 3) == OK) {
        printf("删除第3个元素成功！\n");
    }
    else {
        printf("删除元素失败！\n");
    }

    // 再次打印顺序表  
    printf("删除后的顺序表为:\n");
    PrintList(L);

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
