#include  <string.h>

#include  <stdio.h>

void f(char p[][10],int n)

{

      char t[20]; 

      int  i,j;

      for(i=0;i<n-1;i++)

            for(j=0;j<n-1-i;j++)

                      if(strcmp(p[j],p[j+1])>0)

                      {

                                    strcpy(t,p[j]); 

                                    strcpy(p[j],p[j+1]);

                                    strcpy(p[j+1],t);

                        }

}

int main()

{

      char p[][10]={"abc","aabdf","abbd","dcdbe","cd"};

      f(p,5);

      printf("%d\n",strlen(p[0]));

      return 0;

}
