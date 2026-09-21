#include <unistd.h>
#include <limits.h>

/* Custom print helper for a signed integer. */
static void	put_nbr(int n)
{
	long long	ln;
	char		c;

	ln = n;
	if (ln < 0)
	{
		write(1, "-", 1);
		ln = -ln;
	}
	if (ln >= 10)
	{
		put_nbr(ln / 10);
	}
	c = (ln % 10) + '0';
	write(1, &c, 1);
}

/* Validates and parses a string into an integer. 
** Returns 0 on success.
** Returns 2 on bad formatting.
** Returns 3 if an individual value overflows/underflows an int. */
static int	parse_and_validate(const char *str, int *out)
{
	long long	res;
	int			sign;
	int			i;

	res = 0;
	sign = 1;
	i = 0;
	if (str[i] == '\0')
		return (2); // Empty string is invalid
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (str[i] == '\0')
		return (2); // Lone sign with no digits is invalid
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (2); // Leftover non-digit characters (e.g., "12x")
		
		res = res * 10 + (str[i] - '0');
		// Predict individual value overflow before combining with sign
		if (sign == 1 && res > INT_MAX)
			return (3);
		if (sign == -1 && (-res) < INT_MIN)
			return (3);
		i++;
	}
	*out = (int)(res * sign);
	return (0);
}

/* Predicts if adding a and b will cause a signed overflow/underflow.
** Returns 1 if it overflows, 0 if it is safe. */
static int	add_overflows(int a, int b)
{
	if (a > 0 && b > 0 && a > INT_MAX - b)
		return (1);
	if (a < 0 && b < 0 && a < INT_MIN - b)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	int	sum;
	int	i;
	int	val;
	int	err;

	// Exit status 1: The program received no arguments at all
	if (argc < 2)
		return (1);

	sum = 0;
	i = 1;
	while (i < argc)
	{
		// Check for formatting (2) and individual overflow (3)
		err = parse_and_validate(argv[i], &val);
		if (err != 0)
			return (err);

		// Predict accumulation overflow (3) before the evaluation happens
		if (add_overflows(sum, val))
			return (3);

		sum += val;
		i++;
	}

	// Exit status 0: Output sum safely followed by a single newline
	put_nbr(sum);
	write(1, "\n", 1);
	return (0);
}
