#include <unistd.h>

void printnr(int nr);
int	main(int argc, char **argv)
{
	(void)argv;
	printnr(argc - 1);
	write(1, "\n", 1);
	return (0);
}

void printnr(int nr)
{
	char c;
	if(nr > 9)
		printnr(nr / 10);
	c = (nr % 10) + '0';
	write(1, &c, 1);
}
