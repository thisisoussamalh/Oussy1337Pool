#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_print_numbers(void)
{
	int x;
	x = 0;

	while(x < 10)
	{
		ft_putchar(x + 48);
		x++;
	}
}

int main()
{
	 ft_print_numbers();
}
