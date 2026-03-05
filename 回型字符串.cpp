#include<stdio.h>
#include<string.h>

int main() {
	char a[1000]= {};
	printf("������4����ĸ��");
	scanf("%s",a);
	int n=strlen(a);
	int p = n-1;
	for(int i = 0; i<n; i++) {
		if(a[i]>a[p])
			if(a[i]=a[p]);
			else a[p]=a[i];
		p--;
		if(i==p)
			break;
	}
	printf("���������ĸΪ��%s",a);
	return 0;
}
