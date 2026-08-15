#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;
	int	len;
	
	len = argc - 1;
	if (argc > 1)
	{
		i = 1;
		while (i <= len )
		{
			j = 0;
			while(argv[argc - i][j] != '\0')
			{
				write(1, &argv[argc - i][j], 1);
				j++;
			}
			write(1, "\n", 1);
			i++;
		}
	}
	return (0);
}