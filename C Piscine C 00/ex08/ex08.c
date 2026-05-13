#include <unistd.h>

void	ft_ft(int *np)
{
	*np = 624;
}

void	print_fun(int p)
{
	char	temp_char;

	if (p >= 10)
	{
		print_fun(p / 10);
	}
	temp_char = (p % 10) + '0';
	write(1, &temp_char, 1);
}

int	main(void)
{
	int x;
	x = 34;
	ft_ft(&x);
	print_fun(x);
	return (0);
}