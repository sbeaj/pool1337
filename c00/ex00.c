#include <unistd.h>

int ft_strlen(char *str)
{
	int sum = 0;
	while( *str != '\0')
	{
		sum++;
		str++;
	}
	return(sum);
}

void ft_putstr(char *str)
{
	while(*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}


void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		ft_putchar('-');
		nb = nb * -1;
	}
	if (nb >= 0 && nb < 10)
		ft_putchar(nb + '0');
	else
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
}

int main(void)
{
	int len;
	ft_putstr("Hello souad \n");
	ft_putnbr(43000);
	len = ft_strlen("hellooooooooo");
	ft_putchar('\n');
	ft_putnbr(len);
	ft_putchar('\n');
	return(0);
}
