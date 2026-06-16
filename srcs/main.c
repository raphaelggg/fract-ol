/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 20:46:09 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 16:43:51 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	clean_exit(t_fractol *fractal, int status)
{
	if (fractal->mlx_image)
		mlx_destroy_image(fractal->mlx_connexion, fractal->mlx_image);
	if (fractal->mlx_window)
		mlx_destroy_window(fractal->mlx_connexion, fractal->mlx_window);
	if (fractal->mlx_connexion)
	{
		mlx_destroy_display(fractal->mlx_connexion);
		free(fractal->mlx_connexion);
	}
	exit(status);
}

int	main(int ac, char **av)
{
	t_fractol	fractal;

	fractal.mlx_connexion = NULL;
	fractal.mlx_window = NULL;
	fractal.mlx_image = NULL;
	if (ac == 2 && ft_strncmp(av[1], "mandelbrot\0", 11) == 0)
		fractal.fractal = MANDELBROT;
	else if (ac == 4 && ft_strncmp(av[1], "julia\0", 6) == 0
		&& is_valid_double(av[2]) && is_valid_double(av[3]))
	{
		fractal.fractal = JULIA;
		fractal.julia_c.real = ft_atof(av[2]);
		fractal.julia_c.imaginary = ft_atof(av[3]);
	}
	else
	{
		ft_putstr_fd("Invalid arguments.\n", 2);
		ft_putstr_fd("./fractol mandelbrot.\n", 2);
		ft_putstr_fd("./fractol julia <real> <imaginary>\n", 2);
		ft_putstr_fd("Exemple\n./fractol julia 0.285 0.01\n", 2);
		return (1);
	}
	init_fractol(&fractal);
	mlx_loop(fractal.mlx_connexion);
	return (0);
}
