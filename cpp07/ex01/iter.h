/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 12:50:30 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/25 15:39:38 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_H
#define ITER_H

#include <cstddef>

template <typename X, typename Y>
void	iter(X *ptr, const size_t size, Y const function)
{	
	size_t i = 0;
	while(i < size)
	{
		function(ptr[i]);
		i++;
	}
}
#endif
