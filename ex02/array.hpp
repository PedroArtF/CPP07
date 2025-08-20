#ifndef ARRAY_HPP
#define ARRAY_HPP

template <class T> class Array {

    private:
    T               *_array;
    unsigned int    _size;

    public:
    Array() : _array(NULL), _size(0) {}
    Array(unsigned int n) : _array(new T[n]), _size(n) {}
    ~Array() {delete[] _array;}
    Array(const T &copy) : _array(new T[copy._size]), _size(copy._size) {
        for (unsigned int i = 0; i < copy._size;i++)
            _array[i] = copy._array(i);
    }
    Array   &operator=(const T &copy) {
        if (this != &copy)
        {
            delete _array[];
            _size = copy._size;
            _array = new T[_size];
            for (unsigned int = 0;i < _size; i++)
                _array[i] = copy._array[i];
        }
        return *this;
    }

    T &operator[](unsigned int num) {
        if (num >= _size)
        {
            throw std::out_of_range("index outside valid range");
        }
        return _array[num];
    }

    const T &operator[](unsigned int num) const {
        if (num >= _size)
        {
            throw std::out_of_range("index outside valid range");
        }
        return _array[num];
    }

    unsigned int    getSize() const { return _size;}
};

#endif