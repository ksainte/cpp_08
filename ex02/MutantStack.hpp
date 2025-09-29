# pragma once
# include <stack>
# include <iostream>
# include <vector>

template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
    public:
        MutantStack();
        MutantStack(MutantStack const &other);
        MutantStack &operator=(MutantStack const &other);
        ~MutantStack();

        //we are interested by the type iterator(i.e typename) of the underlying container_type*1
        typedef typename std::stack<T, Container>::container_type::iterator iterator;
        typedef typename std::stack<T, Container>::container_type::const_iterator const_iterator;
        typedef typename std::stack<T, Container>::container_type::reverse_iterator reverse_iterator;
        typedef typename std::stack<T, Container>::container_type::const_reverse_iterator const_reverse_iterator;

        iterator begin();
        iterator end();

        const_iterator cbegin() const;
        const_iterator cend() const;

        reverse_iterator rbegin();
        reverse_iterator rend();

        const_reverse_iterator crbegin() const;
        const_reverse_iterator crend() const;
    };

#include "MutantStack.tpp"

//Stacks are a type of container adaptor,which are classes that use an encapsulated object of a specific 
//container class as its underlying container.
//The underlying container may be The standard container classes vector, deque and list.
// By default, if no container class is specified for a particular stack class instantiation, 
//the standard container deque is used.
//The container shall support the following operations:empty, size, back,push_back,pop_back
//
		
// template<

//     class T,
//     class Container = std::deque<T>
// > class stack;

// Protected Attributes
// _Sequence 	c ie the underlying container 
//https://gcc.gnu.org/onlinedocs/libstdc++/latest-doxygen/a00743_source.html ligne 163

//Public Types
//*1 = https://gcc.gnu.org/onlinedocs/libstdc++/latest-doxygen/a07338.html
//std::stack< _Tp, _Sequence > Class Template Reference
//      typedef          _Sequence                        container_type;
//Definition at line 144 of file stl_stack.h. 

//i.e std::stack<T>::container_type est un des public types dispo, c est le type de
//container dans std::stack<T>, ces containers sont vector, deque and list qui eux memes ont
//comme public types, entre autres iterator, const iterator, etc:
//https://gcc.gnu.org/onlinedocs/libstdc++/latest-doxygen/a07426.html

//--------------------
//constructor and deconstructor in inheritance
//https://stackoverflow.com/questions/654428/what-is-the-order-in-which-the-destructors-and-the-constructors-are-called-in-c

//Default constructots theory
//www.ibm.com/docs/en/xl-c-and-cpp-aix/13.1.3?topic=only-initialization-base-classes-members-c
//https://icarus.cs.weber.edu/~dab/cs1410/textbook/10.Multiclass_Programs/building.html
//https://learn.microsoft.com/en-us/cpp/cpp/constructors-cpp?view=msvc-170

//MutantStack<T>::MutantStack() : std::stack<T>()
//When do you need to explicitly call the base constructor? i.e std::stack<T>()?

//     You need to explicitly call the base class constructor in the initializer list only if you want to call a non-default constructor, or if:
//         The base class does not have a default constructor.
//         You want to pass specific arguments to a parameterized base constructor.

// C++ constructor initialization rules for inheritance

//     The base class constructor is called before the derived class constructor body.
//     If no explicit base constructor call is supplied, compiler uses the default constructor of the base class (if available).
//     Initializer lists are the mechanism to select a specific base constructor.
//-->it is not necessary to call expliciely the base constructor since it has a default one

//BUT
// explicitly calling the base class copy constructor std::stack<T>(other) in the initializer list.
//is necessary because:
//The compiler does not automatically call the base copy constructor for you if you DEFINE a 
//copy constructor in the derived class YOURSELF.
//If you omit this initializer, the base class default constructor might be called instead(i.e empty base and no copy!)

//SOLUTION
//if your copy and assignment operator dont do anything special, you can just omit defining them
//it will automatically call the default copy and assignement operator of the base class!
//once more, the same applies to the constructor!


