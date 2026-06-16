/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractals.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 16:50:29 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 20:48:21 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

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
