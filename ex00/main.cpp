#include "easyfind.hpp"

int main()
{
    try
	{
        std::cout << "---vectors---\n";
        std::vector<int> vi;
        for (int i = 0; i < 5; i++){vi.push_back(i);}   
        std::vector<int>::iterator it;
        it = easyfind(vi, 2);
        std::cout << *it << "\n";
        it = easyfind(vi, 6);
        std::cout << *it << "\n";
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what();
    }

    try
	{
        std::cout << "---lists---\n";
        std::list<int> li;
        for (int i = 0; i < 5; i++){li.push_back(i);}   
        std::list<int>::iterator it;
        it = easyfind(li, 4);
        std::cout << *it << "\n";
        it = easyfind(li, 10);
        std::cout << *it << "\n";
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what();
    }

    try
	{
        std::cout << "---deque---\n";
        std::deque<int> di;
        for (int i = 0; i < 5; i++){di.push_back(i);}   
        std::deque<int>::iterator it;
        it = easyfind(di, 1);
        std::cout << *it << "\n";
        it = easyfind(di, 3);
        std::cout << *it << "\n";
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what();
    }

    return 0;
}

