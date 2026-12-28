#include <unistd.h>

// argv[1] holds only decimal digits, worth 0 to 1000000000.
// Print twice that value, then a newline.

int	ft_atoi(const char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
	}
	ft_putchar((n % 10) + '0');
}

int	main(int argc, char **argv)
{
    int numer;
	if (argc == 2)
	{
        numer = ft_atoi(argv[1]);
	    ft_putnbr(numer * 2);
	}
    else
    {
        write(1,"wrong number of arguments", 25);
    }
    write(1, "\n", 1);
	return (0);
}