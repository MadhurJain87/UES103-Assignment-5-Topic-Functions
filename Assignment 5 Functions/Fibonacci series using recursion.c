// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q8. Fibonacci Series using Recursion

#include<stdio.h>
 int fib(int n){
 	if(n==0 || n==1)
 	     return 1;
    return(fib(n-1) + fib(n-2));	
 }
 
 int main(void){
 	int nterms, i;
 	printf("Enter number of terms : ");
 	scanf("%d",&nterms);
 	
 	for(i = 0;i < nterms; i++)
 	    printf("%d ", fib(i));
 	printf("\n");
    return 0;
 }
 
