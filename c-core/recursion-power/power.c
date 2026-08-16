// power(base, exp) is base * power(base, exp - 1), with power(base, 0) equal to 1.
// A negative exp is outside the domain: return -1.
int	power(int base, int exp)
{
	int product;
	if (exp < 0)
		return (-1);
	if (exp == 0)
		return (1);
	if (base == 0)
		return (0);	
	product = base * power(base, exp - 1);
	return (product);
}