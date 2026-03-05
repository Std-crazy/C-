#include<iostream>
#include<stdio.h>
#include<windows.h>

int main(void) {
	float x,y,a;
	for(y=1.5; y>-1.5; y-=0.1) {
		for(x=-1.5; x<1.5; x+=0.05) {
			a=x*x+y*y-1;
			putchar(a*a*a-x*x*y*y*y<=0.0?'*':'  ');
		}
		system("color 0c");
		putchar('\n');
	}
	printf("life is a journey\n");
	printf("请输入密码开启："); 
	scanf(" ");
	printf("我喜欢你，在这浩瀚的宇宙中，有着无数的星辰，它们闪烁着璀璨的光芒，让人目不暇接。\n");
	printf("在这缤纷的世界里，有着无数的繁花，它们绽放着绚丽的色彩，让人陶醉其中。\n然而，在我的心中，只有你才是最耀眼、最美丽的存在，你是我心中的唯一，是我无法替代的甜蜜。"); 
	return 0;
}
