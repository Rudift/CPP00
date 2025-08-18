/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vdeliere <vdeliere@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-08-18 09:11:08 by vdeliere          #+#    #+#             */
/*   Updated: 2025-08-18 09:11:08 by vdeliere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <string>
# include "Contact.hpp"

class PhoneBook{
	
	public :
		Contact	contacts[8];
		int				nb_contacts;
		//std::string		oldest_index;

		PhoneBook(void);
		~PhoneBook(void);

		void	add(void);
		void	search(void);

	private :
		void		display(std::string text);
		bool		is_str_num(std::string s);
		std::string	read_entry(const std::string& prompt, bool is_num);
};
#endif