/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 17:19:08 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 18:06:24 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub.h"

static void	initialize_and_run(t_game *game)
{
	create_window(&game->win, WIDTH, HEIGHT);
	game_loop(game);
	destroy_window(&game->win);
}

int	main(int argc, char **argv)
{
	t_game	game;

	(void)argc;
	(void)argv;
	initialize_and_run(&game);
	return (0);
}
