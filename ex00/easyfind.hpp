#pragma once
#include <iostream> 
#include <list>
#include <vector>
#include <deque>
#include <algorithm>
#include <exception>

class NotFoundException : public std::exception 
{
    public:
        const char* what() const throw()
        {
            return ("Number not found\n");
        }
};

template <typename T>//*1
typename T::iterator easyfind(T &container, int val)
{
    typename T::iterator it;
    it = std::find(container.begin(), container.end(), val);
    if (it != container.end())
        return it;
    throw NotFoundException();
}

//*1 :T is a type, with contrast to T::iterator which is a dependent type name
//i.e names that depend on template parameters = iterator depends on T
// typename specifies to the compiler that T is a type! T = std::vector<int>
//std::vector<int>::iterator it = ...