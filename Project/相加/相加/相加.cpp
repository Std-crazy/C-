#include<stdio.h>
int main() {  
    int a, b, sum;  
	printf("输入任意两个数，将计算它们的和！\n");
    printf("请输入第一个数: ");  
    scanf("%d", &a); // 读取用户输入的第一个数  
  
    printf("请输入第二个数: ");  
    scanf("%d", &b); // 读取用户输入的第二个数  
    sum = a + b; // 将两个数相加  
  
    printf("因此 %d 和 %d 相加之后所得的结果为： %d\n", a, b, sum);  
  
    return 0;  
}
