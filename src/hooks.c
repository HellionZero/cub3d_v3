/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 17:19:03 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 19:10:41 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub.h"

void	key_event_handler(mlx_key_data_t keydata, void *param)
{
	t_game	*game;

	game = (t_game *)param;
	if (keydata.key == MLX_KEY_ESCAPE && keydata.action == MLX_PRESS)
	{
		destroy_window(&game->win);
		exit(0);
	}
}

void	close_hook(void *param)
{
	t_game	*game;

	game = (t_game *)param;
	destroy_window(&game->win);
	exit(0);
}

void	setup_hooks(t_game *game)
{
	mlx_key_hook(game->win.mlx, key_event_handler, game);
	mlx_close_hook(game->win.mlx, close_hook, game);
}
