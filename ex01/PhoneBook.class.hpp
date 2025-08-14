/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.class.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vdeliere <vdeliere@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-08-14 09:55:29 by vdeliere          #+#    #+#             */
/*   Updated: 2025-08-14 09:55:29 by vdeliere         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_CLASS_H
# define PHONEBOOK_CLASS_H

class PhoneBook{
	
	public :
		Contact	contacts[8];

		PhoneBook(void);
		~PhoneBook(void);

		void	add(void);
		void	search(void);
	private :
		void	display(std::string text);
};

#endif