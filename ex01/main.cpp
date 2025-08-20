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

	std::cout << "\nWelcome to your phone book !\n" << std::endl;
	while (true)
	{
		std::cout << "What do you want to do ? (ADD, SEARCH or EXIT) : ";
		std::getline(std::cin, cmd);
		if (std::cin.eof() || std::cin.fail())
		{
			std::cout << "\nExiting..." << std::endl;
			break;
		}
		if (cmd == "EXIT")
			break;
		else if (cmd == "ADD")
			my_phone_book.add();
		else if (cmd == "SEARCH")
			if (my_phone_book.nb_contacts != 0)
				my_phone_book.search();
			else
				std::cout << "Phone book empty !\nPlease add a contact first" << std::endl;
		else
			continue;
	}
	return (0);
}