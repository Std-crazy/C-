#include <stdio.h>
#include <string.h>
#define N 2

// 构造结构体
struct Student {
	char name[20]; // 姓名
	char sex[10]; // 性别
	int number; // 学号
	int id; // 身份证号码
	int age; // 年龄
} student[N];

// 输入函数
void input(struct Student student[]) {
	int i;
	for (i = 0; i <= N; i++) {
		printf("请输入第%d个学生的基本信息：\n", i + 1);
		printf("name: ");
		scanf("%s", student[i].name);
		printf("sex: ");
		scanf("%s", student[i].sex);
		printf("number: ");
		scanf("%d", &student[i].number);
		printf("id: ");
		scanf("%d", &student[i].id);
		printf("age: ");
		scanf("%d", &student[i].age);
	}
	printf("输入成功。\n");
}

// 输出函数
void print(struct Student student[]) {
	int i;
	for (i = 0; i <= N; i++) {
		printf("第%d个学生的基本信息：\n", i + 1);
		printf("name: %s\n", student[i].name);
		printf("sex: %s\n", student[i].sex);
		printf("number: %d\n", student[i].number);
		printf("id: %d\n", student[i].id);
		printf("age: %d\n", student[i].age);
	}
	printf("输出成功。\n");
}

// 查找函数
void search(struct Student student[], char cname[]) {
	int i;
	int flag = 0;
	for (i = 0; i <= N; i++) {
		if (strcmp(student[i].name, cname) == 0) {
			printf("找到的学生信息：\n");
			printf("name: %s\n", student[i].name);
			printf("sex: %s\n", student[i].sex);
			printf("number: %d\n", student[i].number);
			printf("id: %d\n", student[i].id);
			printf("age: %d\n", student[i].age);
			flag = 1;
			break;
		}
	}
	if (flag == 0) {
		printf("未找到姓名为 %s 的学生。\n", cname);
	} else {
		printf("查找成功。\n");
	}
}

int main() {
	char cname[20];
	input(student);
	print(student);
	printf("请输入要查找的学生姓名: ");
	scanf("%s", cname);
	search(student, cname);
	return 0;
}
