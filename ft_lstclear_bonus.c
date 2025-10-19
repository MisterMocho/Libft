/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luida-cu <luida-cu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 20:31:50 by luida-cu          #+#    #+#             */
/*   Updated: 2025/10/19 16:47:27 by luida-cu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*clean;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		clean = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = clean;
	}
}
