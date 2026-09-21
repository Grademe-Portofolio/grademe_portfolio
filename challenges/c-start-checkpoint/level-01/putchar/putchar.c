#include <unistd.h>

int	putchar(int c)
{
	unsigned char ch;

	ch = (unsigned char)c;
	if (write(1, &ch, 1) == 1)
	{
		return ((int)ch);
	}
	return (-1);
}
