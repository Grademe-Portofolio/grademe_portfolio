#include <unistd.h>

void printNr(int nr);
int my_atoi(char *c);

int	main(int argc, char **argv)
{
	int i;
	int sum;
	
	sum = 0;
	if (argc < 2)
		printNr(sum);
	else
	{
		i = 1;
		while(i <= argc - 1)
		{
			sum += my_atoi(argv[i]);
			i++;
		}
		printNr(sum);
	}
	write(1, "\n", 1);
	return (0);
}

void printNr(int nr)
{
	char c;
	
	if (nr < 0)
	{
		write(1, "-", 1);
		nr = -nr;
	}
	if (nr > 9)
		printNr(nr / 10);
	c = (nr % 10) + '0';
	write(1, &c, 1);
}

int my_atoi(char *c)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;

	if (c[i] == '-' || c[i] == '+')
	{
		if (c[i] == '-')
			sign = -1;
		i++;
	}
	while (c[i] >= '0' && c[i] <= '9')
	{
		result = result * 10 + (c[i] - '0');
		i++;
	}
	return (result * sign);
}
