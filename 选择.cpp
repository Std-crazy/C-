#include<stdio.h>

int main() {
	int a;
	char b;
	printf("please enter the score:");
	scanf("%d",&a);
	switch(a/10) {
		case 10:
		case 9:
			b='A' ;
			break;
		case 8:
			b='B';
			break;
		case 7:
			b='C';
			break;
		case 6:
			b='D';
			break;
		default:
			b='E';
			break;
	}
	printf("the grade is£º%c",b);
	return 0;
}
