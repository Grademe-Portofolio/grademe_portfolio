#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    int wordNr;
    int j;

    if (argc != 2)
        write(1, "wrong number of arguments\n", 26);
    else
    {
        i = 0;
        while(argv[1][i] != '\0')
        {
            if (argv[1][i] >= 'a' && argv[1][i] <= 'z') 
            {
                wordNr = argv[1][i] - 'a';
                j = 0;
                while (j < wordNr)
                {
                    write(1, &argv[1][i], 1);
                    j++;
                }
            }
            else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
            {
                wordNr = argv[1][i] - 'A';
                j = 0;
                while (j < wordNr)
                {
                    write(1, &argv[1][i], 1);
                    j++;
                }
            }
            else
                write(1, &argv[1][i], 1);
            i++;
        }
        write(1, "\n", 1);
    }
    return(0);
}