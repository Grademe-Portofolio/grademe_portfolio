#include <unistd.h>
#include <limits.h>

int	ft_atoi_check(char *str, int *nbr)
{
	int			i;
	int			sign;
	long long	n;

	i = 0;
	sign = 1;
	n = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (str[i] == '\0')
		return (2);
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = n * 10 + (str[i] - '0');
		if ((sign == 1 && n > INT_MAX)
			|| (sign == -1 && n > 2147483648LL))
			return (3);
		i++;
	}
	if (str[i] != '\0')
		return (2);
	if (sign == -1)
	{
		if (n == 2147483648LL)
			*nbr = INT_MIN;
		else
			*nbr = -(int)n;
	}
	else
		*nbr = (int)n;
	return (0);
}

int	check_sum(int sum, int nbr)
{
	if (nbr > 0 && sum > INT_MAX - nbr)
		return (0);
	if (nbr < 0 && sum < INT_MIN - nbr)
		return (0);
	return (1);
}

void	ft_putnbr(int nbr)
{
	char	c;

	if (nbr == INT_MIN)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
	}
	if (nbr >= 10)
		ft_putnbr(nbr / 10);
	c = nbr % 10 + '0';
	write(1, &c, 1);
}

int	main(int argc, char **argv)
{
	int	i;
	int	nbr;
	int	sum;
	int	status;

	if (argc == 1)
		return (1);
	sum = 0;
	i = 1;
	while (i < argc)
	{
		status = ft_atoi_check(argv[i], &nbr);
		if (status != 0)
			return (status);
		if (!check_sum(sum, nbr))
			return (3);
		sum += nbr;
		i++;
	}
	ft_putnbr(sum);
	write(1, "\n", 1);
	return (0);
}