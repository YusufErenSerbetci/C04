/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yserbetc <yserbetc@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 13:06:31 by yserbetc          #+#    #+#             */
/*   Updated: 2026/12/06 13:06:34 by yserbetc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strlen(char *str);

int	main(void)
{
	char	*str;

	str = "Merhaba";
	printf("String: %s\n", str);
	printf("Length: %d\n", ft_strlen(str));
	return (0);
}
