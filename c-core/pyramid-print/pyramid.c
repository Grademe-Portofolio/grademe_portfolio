#include <stdlib.h>
#include <unistd.h>

// argv[1] is the height. Print a centered pyramid of '#', one row per line.
// A wrong argument count prints "wrong number of arguments" and a newline.
int	main(int argc, char **argv)
{
	int i;
	int j;

	if (argc == 2)
	{
		if (atoi(argv[1]) > 0)
		{
			i = 1;
			while(i <= atoi(argv[1]))
			{
				j = 1;
				while(j <= (atoi(argv[1]) - i))
				{
					write(1, " ", 1);
					j++;
				}
				j = 1;
				while(j <= (2 * i - 1))
				{
					write(1, "#", 1);
					j++;
				}
				write(1, "\n", 1);
				i++;
			}
		}
	}
	else
		write(1, "wrong number of arguments\n", 26);
	return (0);
}