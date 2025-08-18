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

#include "main.hpp"

PhoneBook::PhoneBook(void) : nb_contacts(0){
	std::cout << "PhoneBook constructor called" << std::endl;
	return;
}

PhoneBook::~PhoneBook(void){
	std::cout << "PhoneBook destructor called" << std::endl;
	return;
}

bool PhoneBook::is_str_num(std::string s)
{
	if (s.empty())
		return (false);
	for (size_t i = 0; i < s.size(); i++)
		if (!isdigit(s[i]))
			return (false);
	return (true);
}

std::string	PhoneBook::read_entry(const std::string& prompt, bool is_num){
	std::string	input;

	while (true){
		std::cout << prompt;
		std::getline(std::cin, input);
		if (std::cin.eof()){
			std::cin.clear();
			break;
		}
		if (std::cin.fail()){
			std::cin.clear();
			std::cin.ignore();
			break;
		}
		if (input.empty()){
			std::cout << "Empty entry, try again !" << std::endl;
			continue;
		}
		if (is_num && !is_str_num(input)){
			std::cout << "Non numeric entry, try again !" << std::endl;
			continue;
		}
		break;
	}
	return (input);
}

void	PhoneBook::add(void){
	int	i = 0;
	this->nb_contacts++;
	std::cout << "Fill the information of the new contact" << std::endl;

	while(!this->contacts[i].firstname.empty()
		&& i < 8)
		i++;

	if (i == 8)
		std::cout << "Maximum number of contact reached" << std::endl;

	else {
		this->contacts[i].index = '0' + 1;
		this->contacts[i].firstname = read_entry("First name: ", false);
		this->contacts[i].lastname = read_entry("Last name: ", false);
		this->contacts[i].nickname = read_entry("Nickname: ", false);
		this->contacts[i].phone_number = read_entry("Phone number: ", true);
		this->contacts[i].darkest_secret = read_entry("Darkest secret: ", false);
		if (this->nb_contacts < 8)
			this->nb_contacts++;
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
	std::string index_to_display;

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
	
	while (1)
	{
		std::cout << "Enter the index number of the contact you want to display :" << std::endl;
		std::getline(std::cin, index_to_display);
		if (std::cin.eof()) {
			std::cin.clear();
			break;
		}
		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore();
			continue;
		}
		if (index_to_display.compare((const_string)this->nb_contacts)){

		}

		if (index_to_display.size() == 1 && is_str_num(index_to_display))
		{
			i = 0;
			while (this->contacts[i].index != index_to_display)
				i++;
			std::cout << "First name: " << this->contacts[i].firstname << std::endl;
			std::cout << "Last name : " << this->contacts[i].lastname << std::endl;
			std::cout << "Nickname : " << this->contacts[i].nickname << std::endl;
			std::cout << "Phone Number : " << this->contacts[i].phone_number << std::endl;
			std::cout << "Darkest secret : " << this->contacts[i].darkest_secret << std::endl;
			break;
		}
		else
			std::cout << "Invalid entry," << std::endl;
	}
	return;
} 