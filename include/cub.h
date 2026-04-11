/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 16:58:23 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 18:59:11 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB_H
# define CUB_H

# define WIDTH 800
# define HEIGHT 600

# define CEL_WIDTH 32
# define CEL_HEIGHT 32

# define SCALE 10

# define PI 3.14159265358979323846

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>
# include <math.h>
# include <errno.h>
# include "cub_structs.h"
# include "cub_utils.h"
# include "../libs/libft/libft.h"
# include "../libs/MLX42/include/MLX42/MLX42.h"

void	create_window(t_window *win, int width, int height);
void	destroy_window(t_window *win);
void	game_loop(t_game *game);

void	draw_player(t_game *game, int x, int y);
void	mlx_image_move(mlx_image_t *image, int x, int y);
void	move_player(t_game *game, int dx, int dy);
void	handle_arrow_keys(mlx_key_data_t keydata, t_game *game);

void	key_event_handler(mlx_key_data_t keydata, void *param);
void	close_hook(void *param);
void	setup_hooks(t_game *game);

#endif