#include <stdlib.h>
#include <unistd.h>

// Each argument is one value. Print its bar: that many '#', then a newline.
// A value that is zero or negative gives an empty line, newline included.
int	main(int argc, char **argv)
{
	int	i;
	int	numOfArgs;
	int	j;

	if (argc >= 2)
	{
		numOfArgs = argc - 1;
		i = 1;
		while (i <= numOfArgs)
		{
			if (atoi(argv[i]) > 0)
			{
				j = 0;
				while (j < atoi(argv[i]))
				{
					write(1, "#", 1);
					j++;
				}
			}
			write(1, "\n", 1);
			i++;
		}
	}
	else
		write(1, "wrong number of arguments\n", 26);
	return (0);
}
