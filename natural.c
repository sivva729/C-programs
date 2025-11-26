#include<stdio.h>
int main()
{ 
  int num,i,count=0;
  printf("enter a positive number");
  scanf("%d",&num);
  for(i=1;i<=num;i++)
  { 
  if(num%i==0)
    count++;
  } 
  if(count==2)
  printf("the given number is prime number %d",num);
  else
  printf("the given number is not prime number %d",num);
} 