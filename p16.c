#include <stdio.h>
int main ()
{
	int i,j,x;

	for (i=1; i<6; i++)
	{
		for (j=1; j<=i; j++)
		{
			printf("x");
		}
		printf ("\n");
	}

	return 0;
}