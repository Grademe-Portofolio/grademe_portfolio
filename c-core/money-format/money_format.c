#include <limits.h>

int	money_format(long cents, char *out)
{
	unsigned long	n;
	int				i;
	int				start;
	int				end;
	char			temp;

	// Safe absolute value conversion (handles LONG_MIN safely)
	if (cents < 0)
	{
		n = -(unsigned long)cents;
	}
	else
	{
		n = (unsigned long)cents;
	}

	i = 0;
	if (cents < 0)
		out[i++] = '-';

	// Extract whole dollars and fractional cents upfront
	unsigned long dollars = n / 100;
	unsigned long fraction = n % 100;

	// Write whole units (dollars)
	start = i;
	if (dollars == 0)
	{
		out[i++] = '0';
	}
	else
	{
		while (dollars > 0)
		{
			out[i++] = (dollars % 10) + '0';
			dollars /= 10;
		}
		// Reverse the whole-unit digits properly using independent pointers
		end = i - 1;
		while (start < end)
		{
			temp = out[start];
			out[start] = out[end];
			out[end] = temp;
			start++;
			end--;
		}
	}

	// Decimal point
	out[i++] = '.';

	// Two fractional cents digits
	out[i++] = (fraction / 10) + '0';
	out[i++] = (fraction % 10) + '0';

	out[i] = '\0';
	return (i); // Returns the total length of the string written
}
