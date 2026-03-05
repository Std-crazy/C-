#include<bits/stdc++.h>
using namespace std;
#include<stdio.h>
#include<stdlib.h>
int main() {
	int num[100]= {0};
	int i;
	while(1) {
		for(i=0; i<100; i++) {
			if(num[i]>1) {
				printf("%s",num[i]%2?"XXX":"要天天开心！");
			} else printf("        ");
			if(num[i]--<0)
				num[i]=rand()%20;
		}
		system("color 3     ");
		printf("\n");
	}
}
