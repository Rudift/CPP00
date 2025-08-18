/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vdeliere <vdeliere@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-08-14 10:07:51 by vdeliere          #+#    #+#             */
/*   Updated: 2025-08-14 10:07:51 by vdeliere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"


int	main(void)
{
	std::string cmd;
	PhoneBook	my_phone_book;

	std::cout << "Welcome to your phone book !" << std::endl;
	while (true)
	{
		std::cout << "What do you want to do ? (ADD, SEARCH or EXIT)" << std::endl;
		std::getline(std::cin, cmd);
		if (cmd == "EXIT")
			break;
		else if (cmd == "ADD")
		{
			my_phone_book.add();
		}
		else if (cmd == "SEARCH")
		{
			my_phone_book.search();
		}
		else
			continue;
	}
	return (0);
}