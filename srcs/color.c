/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   color.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 16:26:17 by ragolden          #+#    #+#             */
/*   Updated: 2026/06/16 16:31:52 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

// colorier selon le nb diter (noir, rouge, vert, bleu, jaune)
int	get_color_rgb(int iteration)
{
	int	color[5];

	color[0] = 0x00000000;
	color[1] = 0x00FF0000;
	color[2] = 0x0000FF00;
	color[3] = 0x000000FF;
	color[4] = 0x00FFFF00;
	if (iteration == MAX_ITERATION)
		return (color[0]);
	return (color[iteration % 4 + 1]);
}
