#include <stdio.h>
int main() {
    int sum=0;
    for(int i=2;i<=162;i+=2)
    {
    	sum+=i;
	}
    printf("163以内所有的偶数之和为：%d\n", sum);
    return 0;
}
