#include <stdio.h>
#define PI 3.14 

int main() {
	int r = 0;
	float c =0,s=0;
	scanf("%d",&r);
	c = 2*PI*r;
	s = 2*r*r;
	printf("c=%6.2f,s=%6.2f",c,s);
	return 0;
}
