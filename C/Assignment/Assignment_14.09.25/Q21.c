#include<stdio.h>

int main()
{
 int i;	
	printf("--- Printing Even Number from 100 to 1 in Reverse Order ---\n");

	for(int i=100; i>=1; i--)
	{
		if(i% 2 == 0)
		{
			printf("%d\t",i);
		}
	
	}

return 0;
}
