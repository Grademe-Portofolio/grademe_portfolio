#include <unistd.h>

int	main(int argc, char **argv)
{
	
	int	i;
	int	found;
	char	word;

	if (argc != 2)
		write(1, "e\n", 2);
	else
	{
		i = 0;
		found = 0;
		while (argv[1][i] != '\0')
		{
			if (argv[1][i] == 'e')
			{	
				word = 'e';
				found = 1;
			}
			i++;
		}
		if  (found)
		{
			write(1, &word, 1);
			write(1, "\n", 1);
		}
		else
			write(1, "\n", 1);
	}
	return (0);
}