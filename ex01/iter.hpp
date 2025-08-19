#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>
#include <iostream>

class Tester {
    public:
    Tester(void) : _i(42) {}
    int get(void) const {return this->_i;}

    private:
    int _i;
};

inline std::ostream    & operator<<(std::ostream &o, const Tester &type) {
    o << type.get();
    return o;
}

template<typename T>
void   iter(T *vec, size_t length, void(*f)(T &parm)) {
    for (size_t i = 0; i < length; i++)
        f(vec[i]);
}

template<typename T>
void   iter(T const *vec, size_t length, void(*f)(T const &parm)) {
    for (size_t i = 0; i < length; i++)
        f(vec[i]);
}

template<typename T>
void    printVal(T const &val) {
    std::cout << val << " ";
}

template<typename T>
void    printAndInterVal(T &val) {
    val++;
    std::cout << val << " ";
}

#endif