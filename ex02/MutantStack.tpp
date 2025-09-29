#include "MutantStack.hpp"

template <typename T, typename Container>
MutantStack<T, Container>::MutantStack() : std::stack<T, Container>()
{
	std::cout << "MutantStack constructor called\n";
}

template <typename T, typename Container>
MutantStack<T, Container>::MutantStack(MutantStack const &other) : std::stack<T, Container>(other)
{
	std::cout << "Copy constructor called\n";
}

template <typename T, typename Container>
MutantStack<T, Container> &MutantStack<T, Container>::operator=(MutantStack const &other)
{
	std::cout << "Assignment Operator called\n";
	if (this != &other)
	{
		std::stack<T, Container>::operator=(other);

	}
	return (*this);
}

template <typename T, typename Container>
MutantStack<T, Container>::~MutantStack()
{
	std::cout << "MutantStack deconstructor called\n";
}


template <typename T, typename Container>//*1
typename MutantStack<T, Container>::iterator MutantStack<T, Container>::begin()
{
	return (this->c.begin());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::iterator MutantStack<T, Container>::end()
{
	return (this->c.end());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::const_iterator MutantStack<T, Container>::cbegin() const
{
	return (this->c.begin());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::const_iterator MutantStack<T, Container>::cend() const
{
	return (this->c.end());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::reverse_iterator MutantStack<T, Container>::rbegin()
{
	return (this->c.rbegin());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::reverse_iterator MutantStack<T, Container>::rend()
{
	return (this->c.rend());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::const_reverse_iterator MutantStack<T, Container>::crbegin() const
{
	return (this->c.rbegin());
}

template <typename T, typename Container>
typename MutantStack<T, Container>::const_reverse_iterator MutantStack<T, Container>::crend() const
{
	return (this->c.rend());
}

//*1://since both the iterator type(defined with typedef) and the begin function 
//are declared in the MutantStack class scope.
//both need to be nested in MutantStack<T>:: to help the compiler!

////c is a protected attribute of std::stack, the underlying container, 
//how to use it? ->https://learn.microsoft.com/en-us/cpp/cpp/using-declaration?view=msvc-170
// i.e if you intend to use your inherited objects, straightforward this->c.begin()
// if you insist on using base class'instance, must specify = using std::stack<T, Container>::c; in Mutant class!
// but here makes no sense!
