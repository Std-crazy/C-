#include<stdio.h>

int main(){
	int x;
	printf("enter： x(60<=x<=100)\n x =");
	scanf("%d",&x);
	if(90<=x && x<100)
	printf("最强王者");
	else if(80<=x && x<90)
	printf("至尊星耀");
	else if(70<=x && x<80)
	printf("永恒钻石");
	else if(60<=x && x<70)
	printf("尊贵铂金");
	else
	printf("输入的内容不符合要求！\n"); 
}

