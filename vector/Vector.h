#pragma once

#include <iostream>
#include <algorithm>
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

    // 
    Vector() : m_data(new T[0]), m_size(0), m_capacity(5) {};

    // Fills a specified number of elements w/ a 
    Vector(const size_t& _size, const T& default_elements) : 
            m_data(new T[_size * 2]), m_size(std::move(_size)), m_capacity(_size*2)
    {
        std::fill_n(m_data, m_size, default_elements);
    }

    // Adds element to vector
    void push_back(const T& new_element);

    // Returns the last element in vector
    void pop_back();

    size_t get_size();

    size_t get_capacity();

    bool empty();

    T& operator[](size_t index){return m_data[index];};
    

private:
    T* m_data;
    // current number of elements in vector
    size_t m_size; 
    // max capacity of vector
    size_t m_capacity; 

    // Increase capacity before size exceeds capacity
    bool should_increase_capacity(size_t _size);

    // Reduce capacity of vector when size reaches 1/3 of capacity
    bool should_reduce_capacity(size_t _size);

    void grow();
    void shrink();
};