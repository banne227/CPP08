//############################################################
//#                                                          #
//#   ██████╗ ██████╗ ███╗   ██╗                             #
//#   ██╔══██╗╚════██╗████╗  ██║                             #
//#   ██████╔╝ █████╔╝██╔██╗ ██║                             #
//#   ██╔══██╗██╔═══╝ ██║╚██╗██║                             #
//#   ██████╔╝███████╗██║ ╚████║                             #
//#   ╚═════╝ ╚══════╝╚═╝  ╚═══╝                             #
//#                                                          #
//#   File    : Span.hpp                                     #
//#   Created : 2026-01-28 08:24                             #
//#   Updated : 2026-01-28 08:24                             #
//#                                                          #
//############################################################

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <exception>
#include <algorithm>

class SpanFullException : public std::exception
{
	public:
		virtual const char* what() const throw()
		{
			return ("Span is full");
		}
};

class NoSpanPossibleException : public std::exception
{
	public:
		virtual const char* what() const throw()
		{
			return ("No span possible");
		}
};

class InitializationException : public std::exception
{
	public:
		virtual const char* what() const throw()
		{
			return ("Span cannot be initialized with less than 2 elements");
		}
};

class Span
{
	private:
		unsigned int _maxSize;
		std::vector<int> _numbers;

	public:
		Span(unsigned int n);
		~Span();
		Span(const Span& other);
		Span& operator=(const Span& other);

		
		int shortestSpan() const;
		int longestSpan() const;
		void addNumber(int number);

		template <typename T>
		void addNumbers(T begin, T end)
		{
			for (T it = begin; it != end; it++)
			{
				if (this->_numbers.size() >= this->_maxSize)
					throw SpanFullException();
				_numbers.push_back(*it);
			}
		}

};


#endif