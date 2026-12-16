#include <limits.h>

int	ft_sqrt(int nb)
{
	int num = 1;
	int multi = 0;

	if (nb <= 0 || nb >= INT_MAX)
		return 0;
	if (nb == 1)
		return 1;
	while (multi < nb)
	{
		multi = num * num;
		if (multi == nb)
			return num;
		num++;
	}
	return 0;
}
