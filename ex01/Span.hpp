#pragma once
#include <iostream>
#include <exception>
#include <vector>
#include <stdlib.h>     /* srand, rand */
#include <time.h>
#include <algorithm>
#include <unistd.h>

class Span
{
    private:
        unsigned int _N;
        std::vector<int> _vectorSpan;
    public:
        Span(const unsigned int N);
        ~Span();
        Span(const Span &src);
        Span &operator=(const Span &src);
        void getContainerValues();
        void    addNumber(unsigned int num);
        void    addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
        unsigned int    shortestSpan();
        unsigned int    longestSpan();
        class RangeFilledException : public std::exception 
        {
            public:
                const char* what() const throw();
        };
        class SpanNotFoundException : public std::exception 
        {
            public:
                const char* what() const throw();
        };
};