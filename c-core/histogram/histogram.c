#include <stdlib.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i, j;

	if (argc < 2)
	{
		write(1, "wrong number of arguments\n", 26);
	}
	else
	{
		i = 1;
		while (i <= (argc - 1))
		{
			j = 0;
			while (j < atoi(argv[i]))
			{
				write(1, "#", 1);
				j++;
			}
			write(1, "\n", 1);
			i++;
		}
	}
	return (0);
}