// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q4. Fcatorial of a number

#include<stdio.h>
long fact( int n);

int main()
{
	int rollno = 1025170191;
	int num;
	printf("Enter the number : \n");
	scanf("%d",&num);
	printf("Factorial of %d = %ld", num ,fact(num));
	
	return 0;
}

long fact( int n)
{
	int factorial=1 , i;
	for(i = 1 ;i <= n ; i++)
	{
		factorial=factorial*i;
	}
	return factorial;
}

