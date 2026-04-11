/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 17:22:12 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 19:05:59 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub.h"

void	create_window(t_window *win, int width, int height)
{
	win->mlx = mlx_init(width, height, "Cub3d version 0.3", true);
	if (!win->mlx)
	{
		printf("Error initializing MLX42\n");
		exit(EXIT_FAILURE);
	}
	win->image = mlx_new_image(win->mlx, width, height);
	if (!win->image)
	{
		printf("Error creating new image\n");
		mlx_terminate(win->mlx);
		exit(EXIT_FAILURE);
	}
	if (mlx_image_to_window(win->mlx, win->image, 0, 0) < 0)
	{
		printf("Error adding image to window\n");
		mlx_delete_image(win->mlx, win->image);
		mlx_terminate(win->mlx);
		exit(EXIT_FAILURE);
	}
}

void	destroy_window(t_window *win)
{
	if (win->image)
		mlx_delete_image(win->mlx, win->image);
	if (win->mlx)
		mlx_terminate(win->mlx);
}
