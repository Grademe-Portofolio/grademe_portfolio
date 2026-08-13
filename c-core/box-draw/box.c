#include <stdlib.h>
#include <unistd.h>

// argv[1] is the width, argv[2] the height. Draw the frame of that rectangle:
// '+' corners, '-' on top and bottom, '|' on the sides, spaces inside.
int	main(int argc, char **argv)
{
	int width;
    int height;
    int row;
    int col;

	if (argc != 3)
    {
        write(1, "wrong number of arguments\n", 26);
        // return (1);
    }
    else 
	{
		width = atoi(argv[1]);
		height = atoi(argv[2]);

		if (width <= 0 || height <= 0)
			return (0);

		row = 0;
		while (row < height)
		{
			col = 0;
			while (col < width)
			{
				if ((row == 0 || row == height - 1) &&
					(col == 0 || col == width - 1))
					write(1, "+", 1);
				else if (row == 0 || row == height - 1)
					write(1, "-", 1);
				else if (col == 0 || col == width - 1)
					write(1, "|", 1);
				else
					write(1, " ", 1);

				col++;
			}
			write(1, "\n", 1);
			row++;
		}
	}
    return (0);
}
