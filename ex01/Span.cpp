//############################################################
//#                                                          #
//#   ██████╗ ██████╗ ███╗   ██╗                             #
//#   ██╔══██╗╚════██╗████╗  ██║                             #
//#   ██████╔╝ █████╔╝██╔██╗ ██║                             #
//#   ██╔══██╗██╔═══╝ ██║╚██╗██║                             #
//#   ██████╔╝███████╗██║ ╚████║                             #
//#   ╚═════╝ ╚══════╝╚═╝  ╚═══╝                             #
//#                                                          #
//#   File    : Span.cpp                                     #
//#   Created : 2026-01-28 08:24                             #
//#   Updated : 2026-01-28 08:24                             #
//#                                                          #
//############################################################

#include "Span.hpp"

Span::Span(unsigned int n)
{
	if (n < 1)
		throw InitializationException();
	this->_maxSize = n;
}

Span::~Span() {}

Span::Span(const Span& other)
{
	*this = other;
}

Span& Span::operator=(const Span& other)
{
	if (this != &other)
	{
		this->_maxSize = other._maxSize;
		this->_numbers = other._numbers;
	}
	return (*this);
}

void Span::addNumber(int number)
{
	if (this->_numbers.size() == this->_maxSize)
		throw SpanFullException();
	_numbers.push_back(number);
}

int Span::shortestSpan() const
{
	std::vector<int> sorted = _numbers;
	int shortest = -1;

	if (this->_numbers.size() < 2)
		throw NoSpanPossibleException();
	
	std::sort(sorted.begin(), sorted.end());
	for (size_t i = 1; i < _numbers.size(); i++)
	{
		int diff = sorted[i] - sorted[i - 1];
		if (std::abs(diff) < shortest || shortest == -1)
			shortest = diff;
	}
	return (shortest);
}

int Span::longestSpan() const
{
	if (this->_numbers.size() <= 2)
		throw NoSpanPossibleException();
	int max = *std::max_element(_numbers.begin(), _numbers.end());
	int min = *std::min_element(_numbers.begin(), _numbers.end());
	return (max - min);
}