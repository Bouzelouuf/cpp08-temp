#include "Span.hpp"

Span::Span():size(0){}

Span::Span(unsigned int size):size(size){}

void Span::addNUmber(int n)
{
    if (data.size())
        std::push_back(data, n);
    return;
}

int Span::shortestSpan()
{
    if (data.size() < 2)
        throw std::exception("size too low, should be mini 2");

    int span = INT_MAX;
    for (int i = 0; i < data.size(); i++)
    {
        int n1 = data[i];
        int n2 = data[i + 1];
        int span2 =abs(n1 - n2);//abs pour rendre val negatif en positif
        if (span2 < span)
            span = span2;
    }
    return span;
}

int Span::longestSpan()
{
    int i = 0;
    int val = data[i];
    for (i = 0; i < size; i++)
    {
        if (val < data[i])
            val = data[i];
        i++;
    }
    return val;
}