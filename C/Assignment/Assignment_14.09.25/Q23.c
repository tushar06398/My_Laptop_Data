#include<stdio.h>

int main()
{
	int i;
	printf("---- Printing ODD number from 100 to 1 in reverse Order.----\n");
	for(i=100;i>+1;i--)
	{
		if (i%2!=0)
		{
			printf("%d\t",i);
		}
	
	}

return 0;
}
