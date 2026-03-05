#include<stdio.h>
void PrintN(int N); 

int main()
{
    int N;
    scanf("%d", &N);
    
  
    for(int i = 1; i <= N; i++){
        printf("%d\n", i); 
    }
    PrintN(N);
    return 0;
}
// 实现PrintN函数
void PrintN(int N)
{
    printf("PrintN函数被调用，参数为：%d\n", N);
}

