/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 21:16:13 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 22:13:02 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

double	ft_atof(char *str)
{
	int		sign;
	double	res;
	double	decimal;

	sign = 1;
	res = 0.0;
	decimal = 1.0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
		if (*str++ == '-')
			sign = -sign;
	while (*str >= '0' && *str <= '9')
		res = res * 10.0 + (*str++ - '0');
	if (*str == '.')
		str++;
	while (*str >= '0' && *str <= '9')
	{
		decimal /= 10.0;
		res = res + (*str++ - '0') * decimal;
	}
	return (sign * res);
}

int	is_valid_double(char *str)
{
	int	i;
	int	dots;
	int	digits;

	i = 0;
	dots = 0;
	digits = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			digits++;
		else if (str[i] == '.' && dots == 0)
			dots++;
		else
			return (0);
		i++;
	}
	return (digits > 0);
}

double	scale(int px, double min, double max, int size)
{
	return (min + ((double)px / (double)size) * (max - min));
}

/*prend un nombre complexe retourne son carré en appliquant
la formule a² - b² pour la partie réelle et 
2ab pour la partie imaginaire.*/
t_complex	square(t_complex z)
{
	t_complex	res;

	res.real = z.real * z.real - z.imaginary * z.imaginary;
	res.imaginary = 2 * z.real * z.imaginary;
	return (res);
}

void	zoom(t_fractol *fractal, double factor)
{
	double	center_r;
	double	center_i;

	center_r = (fractal->max_r + fractal->min_r) / 2;
	center_i = (fractal->max_i + fractal->min_i) / 2;
	fractal->min_r = center_r + (fractal->min_r - center_r) * factor;
	fractal->max_r = center_r + (fractal->max_r - center_r) * factor;
	fractal->min_i = center_i + (fractal->min_i - center_i) * factor;
	fractal->max_i = center_i + (fractal->max_i - center_i) * factor;
}
