#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
void	ft_putnbr2(int nb)
{
	if( nb == -2147483648)
	{	
		write(1, "-2147483648",11);
	 	return ;
	}
	if(nb < 0)
	{
		nb = -nb;
		ft_putchar('-');
	}
	if(nb <= 9)
		ft_putchar((nb) + 48);
	
	else if(nb >= 10)
	{
		ft_putnbr2(nb / 10);
		ft_putnbr2(nb % 10);
	}
}
int main()
{
	ft_putnbr2(2147483);
	ft_putchar('\n');
}
