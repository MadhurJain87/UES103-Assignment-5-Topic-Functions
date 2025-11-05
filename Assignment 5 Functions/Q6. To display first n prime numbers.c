// Name - Madhur Jain
// Group - 1A82
// Roll No - 1025170191
// Q6. Display first n prime numbers

#include<stdio.h>

int Prime(int n);

int main()
{
	int rollno = 1025170191;
	int n;
	int num = 2,count = 0 ;
	printf("Enter how many prime numbers to dispaly : \n");
	scanf("%d",&n);
	
	printf("First %d prime numbers are :  ", n);
	
	while(count < n){
		if(Prime(num)==1)
		{
			printf("%d ", num);
			count++;
		}
		num++;
	}
	
	return 0;
}

int Prime(int n)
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

