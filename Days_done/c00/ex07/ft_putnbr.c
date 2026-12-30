#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	check_max_int(int nb)
{
	if( nb == 2147483647)
	{	
		write(1, "2147483647",10);
	 	return(1) ;
	}
	return 0;
}
		
int	check_min_int(int nb)
{
	 if ( nb == -2147483648)
	{	
		write(1, "-2147483648", 11);
		return(1);
	}
	return 0;
}

int    check_is_negative(int nb)
{
          if(nb < 0)
          {
                  nb = -nb;
                  ft_putchar('-');
          }
	  return (nb);
}

void	is_small_than_10(int nb)
{
	if(nb >=0 && nb <= 9)
	ft_putchar(nb + 48);
}

void	is_big_than_10(int nb)
{
	if(nb >= 10)
	{
		is_big_than_10(nb / 10);
		is_big_than_10(nb % 10);
	}
	else
		is_small_than_10(nb);
}

void	ft_putnbr(int nb)
{
	if(check_max_int(nb))
		return ;
	if(check_min_int(nb))
		return ;
	nb = check_is_negative(nb);
	if( nb < 10) 
		is_small_than_10(nb);
	else
		is_big_than_10(nb);
}

int main()
{
	ft_putnbr(-66);
	ft_putchar('\n');
}
