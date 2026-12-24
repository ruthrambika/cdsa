#include<stdio.h>
int main()
{
   int add(int a,int b);
   int a,b,sum;
   printf("Enter two Numbers:");
   scanf("%d %d",&a,&b);
   sum=add(a,b);
   printf("Sum = %d\n",sum);
   return 0;
}
int add(int a,int b)
{
  return a+b;
}
