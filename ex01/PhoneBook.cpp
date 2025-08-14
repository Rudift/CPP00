/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vdeliere <vdeliere@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-08-14 09:52:07 by vdeliere          #+#    #+#             */
/*   Updated: 2025-08-14 09:52:07 by vdeliere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void){
	std::cout << "PhoneBook constructor called" << std::endl;
	return;
}

PhoneBook::~PhoneBook(void){
	std::cout << "PhoneBook destructor called" << std::endl;
	return;
}

void	PhoneBook::add(void){
	int	i = 0;

	std::cout << "Fill the information of the new contact" << std::endl;

	while(!this->contacts[i].firstname.empty()
		&& i < 8)
		i++;
	if (i == 8)
		std::cout << "Maximum number of contact reached" << std::endl;
	else
	{
		this->contacts[i].index = i + 1;
		std::cout << "First name :" << std::endl;
		std::cin >> this->contacts[i].firstname;

		std::cout << "Last name :" << std::endl;
		std::cin >> this->contacts[i].lastname;

		std::cout << "Nickname :" << std::endl;
		std::cin >> this->contacts[i].nickname;

		std::cout << "Phone number :" << std::endl;
		std::cin >> this->contacts[i].phone_number;

		std::cout << "Darkest secret :" << std::endl;
		std::cin >> this->contacts[i].darkest_secret;
	}
	return;
}

void	PhoneBook::display(std::string text){
	std::string temp;

	if (text.size() > 10)
		temp = text.substr(0, 9) + ".";
	else
		temp = text;
	std::cout << std::right << std::setw(10) << temp;
}

void	PhoneBook::search(void){
	int	i = 0;
	std::cout << "List of your contacts" << std::endl;

	std::cout << std::right << std::setw(10) << "index" << '|'
		<< std::right << std::setw(10) << "first name" << '|'
		<< std::right << std::setw(10) << "last name" << '|'
		<< std::right << std::setw(10) << "nick name"
		<< std::endl;
	while (!this->contacts[i].firstname.empty() && i < 8)
	{
		std::cout << std::right << std::setw(10) << this->contacts[i].index;
		std::cout << '|';
		display(this->contacts[i].firstname);
		std::cout << '|';
		display(this->contacts[i].lastname);
		std::cout << '|';
		display(this->contacts[i].nickname);
		std::cout << std::endl;
		i++;
	}
	return;
} 