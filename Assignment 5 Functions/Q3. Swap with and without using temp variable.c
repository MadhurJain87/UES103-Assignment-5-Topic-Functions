// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191

#include<stdio.h>

void SwapWithTemp(int a, int b);
void SwapWithoutTemp(int a, int b);

int main()
{
	int rollno = 1025170191;
	int a, b;
	
	printf("Enter two numbers : ");
	scanf("%d %d", &a, &b);
	
	printf("\nBefore Swapping: A = %d, B = %d\n", a, b);
	
	// Swap using Temporary Variable 
	printf("\nUsing temporary variable: \n");
	SwapWithTemp(a, b);
	
    // Swap without using Temporary Variable 
	printf("\nWithout Using temporary variable: \n");
	SwapWithoutTemp(a, b);
	
	return 0;
	
}

void SwapWithTemp(int a, int b)
{
	int temp;
	temp = a;
	a = b;
	b = temp;
	printf("After Swapping with temp  Numbers are A =  %d , B = %d\n",a,b);
}

void SwapWithoutTemp(int a, int b)
{
	a = a + b;
	b = a - b;
	a = a - b;
	printf("After Swapping without temp  Numbers are A = %d , B = %d\n",a,b);
}



