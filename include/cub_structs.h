/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub_structs.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 16:59:45 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 18:51:07 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB_STRUCTS_H
# define CUB_STRUCTS_H

# include "../libs/MLX42/include/MLX42/MLX42.h"

typedef struct s_window 	t_window;
typedef struct s_game 		t_game;
typedef struct s_player 	t_player;
typedef struct s_color		t_color;
typedef struct s_buffer		t_buffer;

struct s_window {
	mlx_t		*mlx;
	mlx_image_t	*image;
};

struct s_color
{
	uint8_t	r;
	uint8_t	g;
	uint8_t	b;
	uint8_t	a;
};

struct s_buffer
{
	uint32_t	*pixels;
	int			width;
	int			height;
};

struct s_player
{
	int 		x;
	int 		y;
	mlx_image_t *sprite;
	t_buffer	buffer;
	t_color		color;
}	;

struct s_game
{
	t_window	win;
	t_player	*player;
};

#endif