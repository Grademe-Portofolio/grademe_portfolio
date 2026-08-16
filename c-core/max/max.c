#include <unistd.h>

int max (int *V, unsigned int len)
{
    int max;
    int i;

    if (len == 0)
        max = 0;
    else
    {
        max = *(V + 0);
        i = 1;
        while((unsigned int)i < len)
        {
            if (*(V + i) > max)
                max = *(V + i);
            i++;
        }   
    }
    return (max);
}