/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 12:14:02 by ysng              #+#    #+#             */
/*   Updated: 2025/01/13 12:14:05 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

int main (int argc, char ** argv)
{
    if (argc > 1)
    {
        int i = 1;
        while (i < argc)
        {
            std::string arg = argv[i];
            size_t j = 0;
            while (j < arg.length())
            {
               char upp_char = std::toupper(arg[j]);
               std::cout << upp_char;
               j++;
            }
        std::cout << " ";
        i++;
        }
        std::cout << std::endl;
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    return (0);
}
