#include <iostream>
#include "Vector.h"

size_t Vector::get_size(){return m_size;}

size_t Vector::get_capacity(){return m_capacity;};

bool Vector::empty(){m_size == 0;};

// Increase capacity before size exceeds capacity
bool Vector::should_increase_capacity(size_t _size){_size >= m_capacity;};

// Reduce capacity of vector when size reaches 1/3 of capacity
bool Vector::should_reduce_capacity(size_t _size){_size <= (m_capacity/3);};

void Vector::push_back(const T& new_element)
{
    if (should_increase_capacity){
        grow();
    }
    m_data[size++] = new_element;
}

void grow()
{
    // make a new heap allocated array (new_data) w/ double current capacity
    T* new_data = new T[m_capacity * 2];
    
    // move all elements from old array (m_data) to new array
    for (int i{}; i < m_size; i++){
        new_data[i] = std::move(m_data[i]);
    }

    m_data = new_data
    m_capacity = m_capacity * 2;
};

void shrink()
{

};