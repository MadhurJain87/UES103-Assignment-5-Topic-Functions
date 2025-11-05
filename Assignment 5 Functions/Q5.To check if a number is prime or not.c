// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q5. If number is prime or not

#include<stdio.h>

int isPrime(int n);

int main()
{
	int rollno = 1025170191;
	int num;
	printf("Enter the number : \n");
	scanf("%d",&num);
	if(isPrime(num)==1)
	   printf("%d is a prime number", num);
	else 
	   printf("%d is not a prime number", num);
	
	return 0;
}

int isPrime(int n)
{     
    int i;
	if (n <= 1)
        return 0; 

    for( i = 2; i*i <= n; i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1; 
    
}

