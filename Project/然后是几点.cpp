#include<stdio.h>

main(){
	int a,b,h,m;
	scanf("%d %d",&a,&b);
	h = a / 100;
	m = a % 100;
	a = (h*60) + m + b;
	h = (a / 60)%24;
	m = a % 60;
	printf("%d%.2d",h,m);//%.2dµÄÇé¿ö £¿£¿£¿ 
	return 0;
}
 
