#include <stddef.h>
#include <unistd.h>

// Flip the order of the first n elements of a, in place.
// Nothing past that prefix moves, and n == 0 changes nothing.
void	reverse_int(int *a, size_t n)
{
	// Guard clause: if array is null, or n is 0 or 1, no swapping is needed
	if (!a || n <= 1)
		return;

	size_t start = 0;
	size_t end = n - 1;
	int temp;

	// Reverse the first n elements using a two-pointer approach
	while (start < end)
	{
		temp = a[start];
		a[start] = a[end];
		a[end] = temp;
		
		start++;
		end--;
	}
}
