#include <unistd.h>

int	main(int argc, char **argv)
{
	int i;
	int	found = 0;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i] != '\0')
		{
			if (argv[1][i] == 'n')
			{
				found = 1;
				break;
			}
			i++;
		}
		if (found)
			write(1, "n\n", 2);
		else
			write(1, "\n", 1);
	}
	else
		write(1, "wrong number of arguments\n", 26);
	return (0);
}