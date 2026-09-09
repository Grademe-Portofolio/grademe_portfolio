#include <unistd.h>

int	main(int argc, char **argv)
{
	write(1, "aaBBccDDeeFFggHHiiJJkkLLmmNNooPPqqRRssTTuuVVwwXXyyZZ\n", 53);
	(void)argc;
	(void)argv;
	return (0);
}
