#include<stdio.h>
int main(){
	int a,b,c,sum;
	printf("请输入三个整数:");
	scanf("%d %d %d",&a,&b,&c);
	sum=a+b+c;
	printf("%d+%d+%d=%d",a,b,c,sum);
	return 0;
}
