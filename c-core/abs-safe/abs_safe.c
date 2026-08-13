// Return the absolute value of n as a long.
// Widen to long before negating, never after.
long	abs_safe(int n)
{
	if (n < 0)
		return ((long)n * -1);
	return (n);
}
