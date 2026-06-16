/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 17:16:02 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 22:15:32 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	render_px(t_fractol *fractal, int x, int y)
{
	t_complex	c;
	int			iteration;
	int			color;

	c.real = scale(x, fractal->min_r, fractal->max_r, WIDTH);
	c.imaginary = scale(y, fractal->min_i, fractal->max_i, HEIGHT);
	if (fractal->fractal == MANDELBROT)
		iteration = mandelbrot(c);
	else
		iteration = julia(c, fractal->julia_c);
	color = get_color_rgb(iteration);
	put_px(fractal, x, y, color);
}

void	render(t_fractol *fractal)
{
	int			x;
	int			y;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			render_px(fractal, x, y);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(fractal->mlx_connexion, fractal->mlx_window,
		fractal->mlx_image, 0, 0);
}

void	put_px(t_fractol *fractal, int x, int y, int color)
{
	char	*px;

	px = fractal->px_adress + (y * fractal->line_len + x * (fractal->bits_per_px
				/ 8));
	*(unsigned int *)px = color;
}
