#include <stdio.h>

int main(int ac, char **av)
{
	if (ac != 2)
		return 1;

	char *input = av[1];
	char *farm = "roygbv";

	int i = 0;
	int j = 0;
	int count = 0;

	while (input[i] != '\0')
	{
		do
		{
			j = (j + 1) % 6;
			count++;
		}
		while (input[i] != farm[j]);
		i++;
	}

	printf("count -> %d\n", count);
	return 0;
}