// Return 1 if n is a prime number, 0 otherwise.
// n is between -1000 and 100000.
int	is_prime(int n)
{
	int    counter;
	int    i;
	int    yesOrNot;
	
	yesOrNot = 0;
	if (n == 1)
	   yesOrNot = 0;
	else if (n == 2)
	   yesOrNot = 1;
    else 
    {
        counter = 0;
        for (i = 1; i <= n; i++)
        {
            if (n % i == 0)
                counter++;
        }
        if (counter == 2)
            yesOrNot = 1;
    }
	return (yesOrNot);
}
