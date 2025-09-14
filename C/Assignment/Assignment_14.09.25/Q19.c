#include<stdio.h>

int main()
{
	int i;
	printf("Enter Your Number...\n");
	scanf("%d",&i);

	if (i % 2 == 0)
		printf("%d is a Even Number.\n",i);
	else
	{
		printf("%d is a ODD Number.\n",i);
	}


return 0;
}
