/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 18:57:06 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 22:26:26 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft.h"
# include "mlx.h"
# include <math.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

/* == WINDOW == */
# define HEIGHT 800
# define WIDTH 800

/* == FRACTALS == */
# define MANDELBROT 1
# define JULIA 2

/* == MAX ITERATION == */
# define MAX_ITERATION 256

/* == HOOKS == */
# define ESC 65307
# define ARROW_UP 65362
# define ARROW_DOWN 65364
# define ARROW_LEFT 65361
# define ARROW_RIGHT 65363

# define MOUSE_UP 4
# define MOUSE_DOWN 5
# define KEY_PRESS 2
# define BUTTON_PRESS 4
# define DESTROY 17

/* == ZOOM == */
# define ZOOM_IN 0.9
# define ZOOM_OUT 1.1

typedef struct s_complex
{
	double		real;
	double		imaginary;
}				t_complex;

typedef struct s_fratol
{
	void		*mlx_connexion;
	void		*mlx_image;
	void		*mlx_window;

	char		*px_adress;
	int			bits_per_px;
	int			line_len;
	int			endian;

	int			fractal;

	double		min_r;
	double		max_r;
	double		min_i;
	double		max_i;

	t_complex	julia_c;
}				t_fractol;

/* === MAIN === */
void			init_fractol(t_fractol *fractal);
void			clean_exit(t_fractol *fractal, int status);
void			setup_hooks(t_fractol *fractal);

/* === RENDER === */
void			render(t_fractol *fractal);
void			put_px(t_fractol *fractal, int x, int y, int color);

/* === FRACTALS === */
int				mandelbrot(t_complex c);
int				julia(t_complex z, t_complex c);

/* === COLOR === */
int				get_color_rgb(int iter);

/* === MOVES === */
int				key_hook(int key, t_fractol *fractal);
int				mouse_hook(int button, int x, int y, t_fractol *fractal);
int				close_hook(t_fractol *fractal);

/* === UTILS === */
double			ft_atof(char *str);
double			scale(int px, double min, double max, int size);
int				is_valid_double(char *str);
t_complex		square(t_complex z);
void			zoom(t_fractol *fractal, double factor);

#endif