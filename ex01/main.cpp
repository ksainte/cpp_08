#include "Span.hpp"


void fillAndPrintValues(std::vector<int> &v, unsigned int N, int randomRange)
{
    std::cout << "---Random vector filled---\n";
    srand (time(NULL));
    for (unsigned int i = 0; i < N; i++)
    {
        int random = std::rand() % randomRange;// Random number between 0 and N.
        v.push_back(random);
    }
    for (unsigned int i = 0; i < v.size(); i++)
    {
        std::cout << v[i] << " ";
    }
    std::cout << "\n";
}

void testSubject()
{
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
}

int main()
{
    try
    {
        std::cout << "\n---------New Test!---------\n";
        testSubject();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    try
    {
        std::cout << "\n---------New Test!---------\n";
        Span span(1);
        span.addNumber(42);
        span.getContainerValues();
        std::cout << span.shortestSpan() << '\n';
        std::cout << span.longestSpan() << '\n';
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    try
    {
        std::cout << "\n---------New Test!---------\n";
        unsigned int N = 10;
        Span span(N);
        std::vector<int> v;
        span.addNumber(100);
        span.addNumber(1000);
        span.getContainerValues();
        fillAndPrintValues(v, 7, 100);
        span.addNumber(v.begin(), v.end());
        span.getContainerValues();
        std::cout << span.shortestSpan() << '\n';
        std::cout << span.longestSpan() << '\n';
        span.addNumber(10000);
        span.getContainerValues();
        std::cout << span.shortestSpan() << '\n';
        std::cout << span.longestSpan() << '\n';
        span.addNumber(42);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Caught: " << e.what();
    }

    try
    {
        std::cout << "\n---------New Test!---------\n";
        unsigned int N = 10;
        std::vector<int> v;
        Span span(N);
        fillAndPrintValues(v, N, 100);
        span.addNumber(v.begin(), v.end());
        Span span1(15);
        std::vector<int> v1;
        fillAndPrintValues(v1, 5, 50);
        span1.addNumber(v1.begin(), v1.end());
        span1.getContainerValues();
        span1 = span;
        span1.getContainerValues();
        Span span2(span1);
        span2.getContainerValues();
    }
    catch(const std::exception& e)
    {
        std::cerr << "Caught: " << e.what();
    }

    try
    {
        std::cout << "\n---------New Test!---------\n";
        unsigned int N = 100;
        Span span(N);
        std::vector<int> v;
        fillAndPrintValues(v, N, 1000);
        span.addNumber(v.begin(), v.end());
        span.getContainerValues();
        std::cout << span.shortestSpan() << '\n';
        std::cout << span.longestSpan() << '\n';
    }
    catch(const std::exception& e)
    {
        std::cerr << "Caught: " << e.what();
    }
    return 0;
}