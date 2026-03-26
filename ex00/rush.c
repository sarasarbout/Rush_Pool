#include <unistd.h>
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	header(int x, int y)
{
	int	i;

	i = 1;
	if (y > 0)
	{
		if (x > 0)
			ft_putchar('/');
		while (i <= (x - 2))
		{
			ft_putchar('*');
			i++;
		}
		if (x > 1)
			ft_putchar('\\');
	}
}

void	footer(int x, int y)
{
	int	i;

	i = 1;
	if (y > 1)
	{
		if (x > 0)
			ft_putchar('\\');
		while (i <= (x - 2))
		{
			ft_putchar('*');
			i++;
		}
		if (x > 1)
			ft_putchar('/');
	}
}
void	rush(int x, int y)
{
	header(x, y);
	ft_putchar('\n');
	int	i;
	int	j;

	i = 1;
	if (y > 2)
	{
		while (i <= (y - 2))
		{
			if (x > 0)
				ft_putchar('*');
			j = 1;
			while (j <= (x - 2))
			{
				ft_putchar(' ');
				j++;
			}
			if (x > 1)
				ft_putchar('*');
			ft_putchar('\n');
			i++;
		}
	footer(x, y);
	ft_putchar('\n');
	}
}
int	main()
{
	rush(7, 8);
}
