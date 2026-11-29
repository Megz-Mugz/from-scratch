#pragma once

#include <cstddef>
/*
    Simplest version of Vector
    
    Heap allocated
    Has a size & capacity; grows AND shrinks dynamically

    push_back(val)

    pop_back() // removes the last element

    Have ability to index 

*/
template <typename T>
class Vector
{

public:

    // Start with initial capacity of 5
    Vector();

    // Fills a specified number of elements w/ default elements
    Vector(size_t _size, const T& default_elements);

    ~Vector();

    // Adds element to vector
    void push_back(const T& new_element);

    // Returns the last element in vector
    void pop_back();

    size_t get_size();

    size_t get_capacity();

    bool empty();

    T& operator[](size_t index);
    

private:
    T* m_data;
    // current number of elements in vector
    size_t m_size; 
    // max capacity of vector
    size_t m_capacity; 

    // Increase capacity before size exceeds capacity
    bool should_increase_capacity();

    // Reduce capacity of vector when size reaches 1/3 of capacity
    bool should_reduce_capacity();

    void grow();
    void shrink();
};

#include "Vector.tpp"
