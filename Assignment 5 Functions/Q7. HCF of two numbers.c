// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q7. HCF of two numbers. 

#include<stdio.h>

int HCF(int a ,int b);

int main()
{
	int rollno = 1025170191;
	int a , b;
	
	printf("Enter two numbers : ");
	scanf("%d%d",&a ,&b);
	
	printf("HCF of %d and %d is : %d\n", a ,b ,HCF(a, b));
	
	return 0;
}

int HCF(int a, int b)
{     
    int x,y;
    x = a;
    y = b;
    
    while(x != y)
    {
    	if(x>y)
    	   x = x - y;
    	else
    	   y = y - x; 
    } 
    return x;
 
    
}

