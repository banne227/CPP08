//############################################################
//#                                                          #
//#   ██████╗ ██████╗ ███╗   ██╗                             #
//#   ██╔══██╗╚════██╗████╗  ██║                             #
//#   ██████╔╝ █████╔╝██╔██╗ ██║                             #
//#   ██╔══██╗██╔═══╝ ██║╚██╗██║                             #
//#   ██████╔╝███████╗██║ ╚████║                             #
//#   ╚═════╝ ╚══════╝╚═╝  ╚═══╝                             #
//#                                                          #
//#   File    : main.cpp                                     #
//#   Created : 2026-01-28 09:58                             #
//#   Updated : 2026-01-28 09:58                             #
//#                                                          #
//############################################################

#include "MutantStack.hpp"

void displayStack(MutantStack<int> ms)
{
	MutantStack<int>::iterator it = ms.begin();
	while (it != ms.end())
	{
		if (it != ms.end() - 1)
			std::cout << *it << ", ";
		else
			std::cout << *it << std::endl;
		++it;
	}
}

int main()
{
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	displayStack(mstack);
	std::cout << "top of the stack: " << mstack.top() << std::endl << std::endl;

	mstack.pop();
	displayStack(mstack);
	std::cout << "size of the stack: " << mstack.size() << std::endl << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	displayStack(mstack);
	std::stack<int> s(mstack);
	return 0;
}