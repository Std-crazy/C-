#include <stdio.h>                          
int  main()
{
	int a[5],i,max;
	printf("来一个：");
	scanf("%d",&a[0]);
	max=a[0];
	for(i=1;i<=4;i++)
	{
		printf("来一个：");
		scanf("%d",&a[i]);
		if(a[i]>max)
		{
			max=a[i];
		 } 
	 } 
	 printf("%d",max);
}


