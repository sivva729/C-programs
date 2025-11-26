/*wrie a c program to print weather the given number is palindrome*/
#include<stdio.h>
int main()
{ 
 int num,rev=0,rem,temp;
 printf("enter any positive integer number");
 scanf("%d",&num);
 temp=num;
 while(num != 0)
 { 
   rem=num%10;
   rev=rev*10+rem;
   num=num/10;
 }
  if(temp==rev)
     printf("the given number is palindrome %d",temp);
  	else
    printf("the given number is not palindrome %d",temp);
}