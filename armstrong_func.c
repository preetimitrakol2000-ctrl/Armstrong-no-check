#include<stdio.h>
#include<math.h>
int armstrong(int k);
int main()
{
	int s,n;
	printf("Enter the number: ");
	scanf("%d",&n);
	s=armstrong(n);
	if (s==n)
	{
		printf("Armstrong no");
	}
	else
	{
		printf("Not an armstrong no");
	}
	return 0;
}
int armstrong(int k)
{
	if(k==0)
	{
		return 0;
	}
	else
	{
		return (pow(k%10,3) + armstrong(k/10));
	}
}
