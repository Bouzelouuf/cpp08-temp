#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
typename T::iterator easyfind(T& container, int value)
{
    typename T::iterator it = container.begin();
    for (it = container.begin(); it != container.end(); it++)
    {
        if (*it ==value)
            return it;
    }
    throw std::exception("element not found");
}
// ici typename T::iterator est la valeur de retour 
// un iterator de typename T , donc un iterator
// de type typename T qui peut etre nimporte quel
// containers basique

#endif