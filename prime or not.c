/*write a c program to print whether the given number is prime or not*/
#include<stdio.h>
int main()
{
 int num,count,i;
 printf("enterr any positive numberr");
 scanf("%d",&num);   //4
 for(i=1;i<=num;i++)
 { 
  if(num%i==0)
  count++;  //1 2 3
 }
 if(count==2)
 printf("the given number is prime %d",num);
 else
 printf("the number is not prime %d",num);
}