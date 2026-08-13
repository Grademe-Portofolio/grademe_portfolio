// Count the decimal digits of n, sign excluded, with zero written as one digit.
// Never negate n: INT_MIN has no positive counterpart inside an int.
int	digit_count(int n)
{	
	int	counter;

	if (n == 0)
		return(1);
	counter = 0;
	while(n != 0)
	{
		counter++;
		n = n / 10;
	}
	return(counter);
}
