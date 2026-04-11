/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arrows.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 17:45:11 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 19:11:20 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/cub.h"

/* Handle arrow key presses to move the player 
btw, this is a simple implementation and can be improved */

void	handle_arrow_keys(mlx_key_data_t keydata, t_game *game)
{
	if (keydata.action == MLX_PRESS || keydata.action == MLX_REPEAT)
	{
		if (keydata.key == MLX_KEY_UP)
			move_player(game, 0, -1);
		else if (keydata.key == MLX_KEY_DOWN)
			move_player(game, 0, 1);
		else if (keydata.key == MLX_KEY_LEFT)
			move_player(game, -1, 0);
		else if (keydata.key == MLX_KEY_RIGHT)
			move_player(game, 1, 0);
	}
}

void	mlx_image_move(mlx_image_t *image, int x, int y)
{
	if (image)
	{
		image->instances[0].x += x;
		image->instances[0].y += y;
	}
}

void	move_player(t_game *game, int dx, int dy)
{
	game->player->x += dx;
	game->player->y += dy;
	mlx_image_move(game->player->sprite, dx, dy);
}
