#include <iostream>
#include <stdexcept>


/*
    
    TLDR: vector is just a resizable array

    Every vector must be able to push & pop
    Must be able to resize

    Has a size, capacity, and data
*/

template <typename T>
class Vector {

private:

T* data;
size_t size;
size_t capacity;

void resize(){};

public:

Vector() : data(nullptr), _size(0), _capacity(0) {}

~Vector(){};
    
void push_back()

void pop_back();
}