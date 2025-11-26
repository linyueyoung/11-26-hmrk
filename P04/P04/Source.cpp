#include <stdio.h>
#include <stdlib.h>

int main()
{
	int n[10] = { 32,27,64,18,95,14,90,70,60,37 };
	int i;

	for (i = 0; i < 10; i++)
	{
		n[i] = 0;
	}

	printf("%s%13s\n", "Element", "Value");

	for (i = 0; i < 10; i++)
	{
		printf("%7d%13d\n", i, n[1]);
	}

	system("pause");
	return 0;
}