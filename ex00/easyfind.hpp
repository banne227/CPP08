//############################################################
//#                                                          #
//#   ██████╗ ██████╗ ███╗   ██╗                             #
//#   ██╔══██╗╚════██╗████╗  ██║                             #
//#   ██████╔╝ █████╔╝██╔██╗ ██║                             #
//#   ██╔══██╗██╔═══╝ ██║╚██╗██║                             #
//#   ██████╔╝███████╗██║ ╚████║                             #
//#   ╚═════╝ ╚══════╝╚═╝  ╚═══╝                             #
//#                                                          #
//#   File    : easyfind.hpp                                 #
//#   Created : 2026-01-28 08:23                             #
//#   Updated : 2026-01-28 08:23                             #
//#                                                          #
//############################################################

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <string.h>
#include <algorithm>
#include <exception>


class ValueNotFound: public std::exception
{
	public:
		virtual const char* what() const throw()
		{
			return ("value not found");
		}
};


template <typename T>
typename T::iterator easyfind(T& container, int value)
{
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end() && *it != value)
		throw ValueNotFound();
	return (it);
}


#endif