#include "MutantStack.hpp"

void testSubject()
{
	std::cout << "---Subject test---\n";
	
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "stack size is:\n";
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	//[...]
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	std::cout << "current stack is:\n";
	while (it != ite)
	{
	std::cout << *it << std::endl;
	++it;
	}
}

void	testIterators()
{
	std::cout << "\n---Other Iterators test---\n";

	MutantStack<int, std::vector<int> > mstack;

	for (int i = 1; i < 6; i++){mstack.push(i);}
	MutantStack<int,std::vector<int> >::iterator it;
	for (it = mstack.begin(); it != mstack.end(); ++it)
	{
		*it = *it + 1;
		std::cout << ' ' << *it;
		*it = *it - 1;
	}
	std::cout << "\n---\n";
	MutantStack<int,std::vector<int> >::const_iterator cit;
	for (cit = mstack.cbegin(); cit != mstack.cend(); ++cit)
		std::cout << ' ' << *cit;
	std::cout << "\n---\n";
	MutantStack<int,std::vector<int> >::reverse_iterator rit;
	for (rit = mstack.rbegin(); rit != mstack.rend(); ++rit)
	{
		*rit = *rit + 1;
		std::cout << ' ' << *rit;
		*rit = *rit - 1;
	}
	std::cout << "\n---\n";
	MutantStack<int,std::vector<int> >::const_reverse_iterator crit;
	for (crit = mstack.crbegin(); crit != mstack.crend(); ++crit)
		std::cout << ' ' << *crit;
	std::cout << "\n";
}

void testCopyAndEqual()
{
	std::cout << "\n---Copy and =operator test---\n";
	MutantStack<int> mstack;

	for (int i = 1; i < 6; i++){mstack.push(i);}
	MutantStack<int> copyStack(mstack);
	MutantStack<int>::iterator it;
	for (it = mstack.begin(); it != mstack.end(); ++it)
		*it = *it + 1;
	for (it = mstack.begin(); it != mstack.end(); ++it)
		std::cout << ' ' << *it;
	std::cout << "\n";
	for (it = copyStack.begin(); it != copyStack.end(); ++it)
		std::cout << ' ' << *it;
	std::cout << "\n";
	MutantStack<int> equalStack;
	equalStack = copyStack;
	for (it = equalStack.begin(); it != equalStack.end(); ++it)
		std::cout << ' ' << *it;
	std::cout << "\n";
	for (it = equalStack.begin(); it != equalStack.end(); ++it)
		*it = *it + 1;
	for (it = equalStack.begin(); it != equalStack.end(); ++it)
		std::cout << ' ' << *it;
	std::cout << "\n";
	for (it = copyStack.begin(); it != copyStack.end(); ++it)
		std::cout << ' ' << *it;
	std::cout << "\n";
}

int main()
{
	testSubject();
	testIterators();
	testCopyAndEqual();
	return 0;
}