/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractals.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 16:50:29 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 17:12:12 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	init_fractol(t_fractol *fractal)
{
	fractal->mlx_connexion = mlx_init();
	fractal->mlx_window = mlx_new_window(fractal->mlx_connexion, WIDTH, HEIGHT,
			"fract-ol");
	fractal->mlx_image = mlx_new_image(fractal->mlx_connexion, WIDTH, HEIGHT);
	fractal->px_adress = mlx_get_data_addr(fractal->mlx_image,
			&fractal->bits_per_px, &fractal->line_len, &fractal->endian);
	fractal->min_r = -2.0;
	fractal->max_r = 2.0;
	fractal->min_i = -2.0;
	fractal->max_i = 2.0;
}

// z part de 0
int	mandelbrot(t_complex c)
{
	t_complex	z;
	int			iteration;

	z.real = 0;
	z.imaginary = 0;
	iteration = 0;
	while (iteration < MAX_ITERATION && (z.real * z.real + z.imaginary
			* z.imaginary) <= 4)
	{
		z = square(z);
		z.real = z.real + c.real;
		z.imaginary = z.imaginary + c.imaginary;
		iteration++;
	}
	return (iteration);
}

// z est le pixel et c est le parametre fixe (donne par lutilisateur)
int	julia(t_complex z, t_complex c)
{
	int	iteration;

	iteration = 0;
	while (iteration < MAX_ITERATION && (z.real * z.real + z.imaginary
			* z.imaginary) <= 4)
	{
		z = square(z);
		z.real = z.real + c.real;
		z.imaginary = z.imaginary + c.imaginary;
		iteration++;
	}
	return (iteration);
}
