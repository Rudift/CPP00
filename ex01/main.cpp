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
		std::cout << "\nWhat do you want to do ? (ADD, SEARCH or EXIT) : ";
		std::getline(std::cin, cmd);
		if (cmd == "EXIT")
			break;
		else if (cmd == "ADD")
		{
			my_phone_book.add();
			std::cout << "\n nb_contact =" << my_phone_book.nb_contacts << std::endl;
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