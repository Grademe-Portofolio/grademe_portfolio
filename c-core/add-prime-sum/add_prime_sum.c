#include <unistd.h>

int	ft_atoi(const char *str);
int is_prime (int n);
void	ft_putchar(char c);
void	ft_putnbr(int nbr);

int	main(int argc, char **argv)
{
	int	i;
	int	sum;

	if (argc == 2)
	{
		i = 1;
		sum = 0;
		while (i <= ft_atoi(argv[1]))
		{
			if (is_prime(i))
				sum += i;
			i++;
		}
		ft_putnbr(sum);
		ft_putchar('\n');
	}
	else
	{
		ft_putnbr(0);
		write(1, "\n", 1);
	}
	return (0);
}

int ft_atoi(const char *str)
{
    int i = 0;
    int sign = 1;
    int result = 0;

    while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
        i++;
    if (str[i] == '-' || str[i] == '+') {
        if (str[i] == '-')
            sign = -sign;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9') {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}

int	is_prime (int n)
{
	int	numbers;
	int	i;

	numbers = 0;
	i = 1;
	while (i <= n)
	{
		if (n % i == 0)
			numbers++;
		i++;
	}
	if (numbers == 2)
		return (1);
	return (0);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nbr)
{
	long int n;
	n = nbr;

	if (n > 9)
		ft_putnbr(n / 10);
	ft_putchar((n % 10) + '0');
}
