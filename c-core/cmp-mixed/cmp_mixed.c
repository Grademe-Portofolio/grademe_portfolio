int	cmp_mixed(int a, unsigned int b)
{
	if (a < 0)
		return -1;
	unsigned int n = (unsigned int) a;
	if (n == b)
		return 0;
	if (n < b)
		return -1;
	return (1);
}