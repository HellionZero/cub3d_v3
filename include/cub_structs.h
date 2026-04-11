/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub_structs.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 16:59:45 by lsarraci          #+#    #+#             */
/*   Updated: 2026/04/11 17:35:11 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB_STRUCTS_H
# define CUB_STRUCTS_H

# include "../libs/MLX42/include/MLX42/MLX42.h"

typedef struct s_window 	t_window;
typedef struct s_game 		t_game;

struct s_window {
	mlx_t		*mlx;
	mlx_image_t	*image;
};

struct s_game
{
	t_window	win;
}	;

#endif