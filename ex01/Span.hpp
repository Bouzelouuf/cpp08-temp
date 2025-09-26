#ifndef SPAN_HPP
#define SPAN_HPP

class span
{
    private:
        std::vector<int> data;
        unsigned int maxSize;
    public:
        void addNUmber(unsigned int n);
        int shortestSpan();
        int longestSpan();
};

#endif