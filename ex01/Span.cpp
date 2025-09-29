#include "Span.hpp"

Span::Span(const unsigned int N): _N(N)
{
    std::cout << "Span constructor called\n";
}

Span::~Span()
{
    std::cout << "Span deconstructor called\n";
}

void    Span::addNumber(unsigned int num)
{
    unsigned int size = _vectorSpan.size();
    if (size == _N)
        throw RangeFilledException(); 
    _vectorSpan.push_back(num);
}

void    Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (_vectorSpan.size() + std::distance(begin, end) > _N)
        throw RangeFilledException();
    _vectorSpan.insert(_vectorSpan.end(), begin, end);
}

unsigned int Span::shortestSpan()
{
    unsigned int min;
    unsigned int newMin;

    if (_vectorSpan.size() <= 1)
		throw SpanNotFoundException();
	std::vector<int> tmpV = _vectorSpan;//All standard sequence containers are deeply copyable and assignable
	std::sort(tmpV.begin(), tmpV.end());
	min = tmpV[1] - tmpV[0];
	for (unsigned int i = 1; i < tmpV.size(); i++)
	{
        newMin = tmpV[i] - tmpV[i - 1]; 
		if (newMin < min)
			min = newMin;
	}
	return (min);
}
unsigned int Span::longestSpan()
{
    unsigned int max;

    if (_vectorSpan.size() <= 1)
		throw SpanNotFoundException();
	std::vector<int> tmpV = _vectorSpan;
	std::sort(tmpV.begin(), tmpV.end());
	max = tmpV[tmpV.size() - 1] - tmpV[0];
    return (max);
}

const char *Span::RangeFilledException::what() const throw()
{
    return ("Addition fills up container beyond admissible span!\n");
}

const char *Span::SpanNotFoundException::what() const throw()
{
    return ("No numbers stored,or only one, no span can be found!\n");
}

Span::Span(const Span &src):_N(src._N), _vectorSpan(src._vectorSpan)
{
    std::cout << "Copy constructor called\n";
}

Span &Span::operator=(const Span &src)
{
    std::cout << "Assignment Operator called\n";
    if (this != &src)
	{
        _N = src._N;
        _vectorSpan = src._vectorSpan;
    }
    return (*this);
}

void Span::getContainerValues()
{
    std::cout << "---Class container values---\n";
    for (unsigned int i = 0; i < _vectorSpan.size(); i++)
    {
        std::cout << _vectorSpan[i] << " ";
    }
    std::cout << "\n";
}