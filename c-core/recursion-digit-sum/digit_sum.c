// digit_sum(n) is the last digit of n plus digit_sum(n / 10).
// The sign is dropped, and n itself is never negated: -INT_MIN does not fit.
int	digit_sum(int n)
{
	int	digit;

	if (n >= -9 && n <= 9)
	{
		if (n < 0)
			return (-n);
		return (n);
	}
	digit = n % 10;
	if (digit < 0)
		digit = -digit;
	int sum  = digit + digit_sum(n / 10);
	return (sum);
}