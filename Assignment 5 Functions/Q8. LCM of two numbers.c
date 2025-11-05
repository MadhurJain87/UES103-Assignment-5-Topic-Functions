// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q8. LCM of two numbers. 

#include<stdio.h>

int LCM(int a ,int b);

int main()
{
	int rollno = 1025170191;
	int a , b;
	
	printf("Enter two numbers : ");
	scanf("%d%d",&a ,&b);
	
	printf("HCF of %d and %d is : %d\n", a ,b ,LCM(a, b));
	
	return 0;
}

int LCM(int a, int b)
{     
    int x,y;
    x = a;
    y = b;
    
    while(x != y)
    {
    	if(x<y)
    	   x = x + a;
    	else
    	   y = y + b; 
    } 
    return x;
 
    
}

