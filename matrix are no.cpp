/*Write a c program to print whether the given matrix is lower diagonal matrix are not*/
#include<stdio.h>
int main()
{ 
  int it[3][3],i,j,flag=1;
  printf("\n Enter the elements of matrix ");
  for(i=0;i<3;i++)
   { 
  	 for(j=0;j<3;j++)
  	   {
  	   	scanf("%d",&it[i][j]);
	   }
   }
    for(i=0;i<3;i++) 
    { 
	  for(j=0;j<3;j++)
	  {
	  	  if((i<j &&it[i][j]!=0) ||  (j<=i && it[i][j]==0))
	  	    { 
	  	     flag=0;
	  	      break;
			}  
	  	    
			
	    }
    }
     if(flag==1)
      printf("\n the given matrix is lower triangular matrix");
   else
      printf("\n the given matrix is  not lower triangularmatrix"); 
}