#include <unistd.h>

void print_nb(int nr);

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int	n;

	n = 1;
	while (n < 101)
	{
		if (n % 3 == 0 && n % 5 == 0)
			write(1, "FizzBuzz", 8);		
		else if (n % 3 == 0)
			write(1, "Fizz", 4);
		else if (n % 5 == 0)
			write(1, "Buzz", 4);
		else
			print_nb(n);
		n++;
		write(1, "\n", 1);
	}
	return (0);
}

void	print_nb(int nr)
{
	char c = nr;
	if (c >= 10)
		print_nb(c / 10);
	c = (c % 10) + '0';
	write(1, &c, 1);
	
}