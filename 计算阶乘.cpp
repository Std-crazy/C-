#include <stdio.h>
int main()
{
    int i,n;
    int sum=1;
    printf(" n = ");
    scanf("%d",&n);
for(i=1;i<=n;i++)
  {
          sum=sum*i;
        }
printf("阶乘的计算结果为%d",sum);
}

