/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vdeliere <vdeliere@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-08-13 10:44:46 by vdeliere          #+#    #+#             */
/*   Updated: 2025-08-13 10:44:46 by vdeliere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

void	megaphone (char *args)
{
	while (*args != '\0')
	{
		if (std::isalpha(*args))
			std::cout << (char)std::toupper(*args);
		else
			std::cout << *args;
		args++;
	}
}

int main(int ac, char **av)
{
	char **args;

	args = ++av;
	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		while (*args != NULL)
		{
			megaphone(*args);
			args++;
		}
		std::cout << std::endl;
	}
	return (0);
}