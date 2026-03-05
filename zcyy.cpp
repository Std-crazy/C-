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
	printf("请输入密码（5201314）开启："); 
	scanf(" ");
	printf("我喜欢你\n");
	printf("喜欢是什么，书中并没有确切的答案\n书中的知识只教我如何去辨别人性的复杂以及各种疯狂的喜欢最后的结局也异常凄美。\n");
	printf("但我想喜欢可能是，相遇的时候的激动，时不时的想起\n某些时候激动得睡不着觉，或许是被多巴胺支配时的喜悦\n");
	printf("余光中在《塔》中说，“期待是一种半清醒半疯狂的燃烧，使焦灼的灵魂幻想自己在未来”\n未来是什么，其实不用太过担心；珍惜当下，把握当下才是最重要的\n");
	printf("说不出来那种感觉，但却感受得到\nI have got a crush on you.\n");
	printf("我喜欢你") ; 
	return 0;
}
