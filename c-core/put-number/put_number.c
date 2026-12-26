#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void    put_char(char c)
{
    write(1, &c, 1);
}

void	put_number(int n)
{
	long nr;
	 
	nr = n;
	if (nr < 0)
	{
	    put_char('-');
	    nr = -nr;
	}
	if (n >= 10)
	{
		put_number(n / 10);
		put_number(n % 10);
	}
	else
		put_char(n + '0');
}
