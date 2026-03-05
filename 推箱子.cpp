#include<cstdio>
#include<windows.h>
#include<coin.h>

char a[20][20]={"##########", 0
                "##     ###", 1
                "##o###   #", 2
                "# s  o o #", 3
                "# **# o ##", 4
                "##**#   ##", 5
				"##########"};6

int main()
{
	int x=3,y=2;
	char ch;
	int cnt=0;
	for(int i=0;i<=6;i++)
	    puts(a[i]);
	while(1)
	{
		ch=getch();
		if(ch=='s')
		{
			if(a[x+1][y]==' ')
			{
				a[x][y]=' ';
				x++;
				a[x][y]='s';
			}
			else if(a[x+1][y]=='o')
			{
				if(a[x+2][y]==' ')
				{
					a[x][y]=' ';
					x++;
					a[x][y]='s';
					a[x+1][y]='o';
				}
				else if(a[x+2][y]=='*')
				{
					a[x][y]=' ';
					x++;
					a[x][y]='s';
					a[x+1][y]=' ';
					cnt++;
				}
			}
		}
	}
 } 
