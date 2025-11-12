/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 14:19:56 by ysng              #+#    #+#             */
/*   Updated: 2025/01/15 14:20:00 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main ()
{
    PhoneBook phonebook;
    std::string command;
    bool eof_flag = false;
    while (true)
    {
        std::cout << "Enter command (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, command))
        {
            if (std::cin.eof())
            {
                std::cout << "EOF encountered. Exiting program.\n";
                eof_flag = true;
                return (1);
            }
            else
            {
                std::cout << "Input error. Exiting program\n";
            }
            break;
        }
        else if (command == "ADD")
        {
            if (phonebook.add_contact() == 1)
                eof_flag = true;
        }
        else if (command == "SEARCH")
            phonebook.search_contacts();
        else if (command == "EXIT")
        {
            std::cout << "Exiting program." << std::endl;
            return (0);    
        }
        else
            std::cout << "Unknown command. Please try again." << std::endl;
        if (eof_flag == true)
        {
            std::cout << "EOF encountered. Exiting program.\n";
            return (1);
        }
    }
    return (0);

}