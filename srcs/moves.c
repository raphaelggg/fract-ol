/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 16:33:17 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 22:04:30 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	close_hook(t_fractol *fractal)
{
	clean_exit(fractal, 0);
	return (0);
}

static void	help_arrows(int key, t_fractol *fractal, double step_real,
		double step_imaginary)
{
	if (key == ARROW_UP)
	{
		fractal->min_i -= step_imaginary;
		fractal->max_i -= step_imaginary;
	}
	else if (key == ARROW_DOWN)
	{
		fractal->min_i += step_imaginary;
		fractal->max_i += step_imaginary;
	}
	else if (key == ARROW_LEFT)
	{
		fractal->min_r -= step_real;
		fractal->max_r -= step_real;
	}
	else if (key == ARROW_RIGHT)
	{
		fractal->min_r += step_real;
		fractal->max_r += step_real;
	}
}

static double	move_step(double max, double min)
{
	return ((max - min) * 0.1);
}

int	key_hook(int key, t_fractol *fractal)
{
	double	step_real;
	double	step_imaginary;

	if (key == ESC)
		clean_exit(fractal, 0);
	step_real = move_step(fractal->max_r, fractal->min_r);
	step_imaginary = move_step(fractal->max_i, fractal->min_i);
	help_arrows(key, fractal, step_real, step_imaginary);
	render(fractal);
	return (0);
}

int	mouse_hook(int button, int x, int y, t_fractol *fractal)
{
	(void)x;
	(void)y;
	if (button == MOUSE_UP)
		zoom(fractal, ZOOM_IN);
	else if (button == MOUSE_DOWN)
		zoom(fractal, ZOOM_OUT);
	render(fractal);
	return (0);
}
