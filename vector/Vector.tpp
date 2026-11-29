#include <iostream>
#include <stdexcept>

template <typename T>
Vector<T>::Vector()
    : m_data(nullptr), m_size(0), m_capacity(0) {};


template <typename T>
Vector<T>:: Vector(size_t _size, const T& default_elements)
    : m_data(new T[_size*2]), m_size(_size), m_capacity(_size*2) 
    {
        std::fill_n(m_data, m_size, default_elements);
    };


template <typename T>
T& Vector<T>::operator[](size_t index)
{
    return m_data[index];
}

template <typename T>
Vector<T>::~Vector()
{
    delete[] m_data;
}

template <typename T>
size_t Vector<T>::get_size(){return m_size;}

template <typename T>
size_t Vector<T>::get_capacity(){return m_capacity;};

template <typename T>
bool Vector<T>::empty(){return m_size == 0;};


// Increase capacity before size exceeds capacity
template <typename T>
bool Vector<T>::should_increase_capacity(){return m_size >= m_capacity;};

// Reduce capacity of vector when size reaches 1/3 of capacity
template <typename T>
bool Vector<T>::should_reduce_capacity(){return m_size <= (m_capacity/3);};

template <typename T>
void Vector<T>::push_back(const T& new_element)
{
    if (should_increase_capacity())
        grow();
    
    m_data[m_size++] = new_element;

};

template <typename T>
void Vector<T>::pop_back()
{
    if (m_size <= 0) 
        throw std::out_of_range("cannot pop an empty vector");

    m_size--;

    if (should_reduce_capacity())
        shrink();
};

template <typename T>
void Vector<T>::grow()
{
    
    // make a new heap allocated array (new_data) w/ double current capacity
    size_t new_capacity = (m_capacity == 0 ? 1 : m_capacity * 2);
    T* new_data = new T[new_capacity];
    
    // move all elements from old array (m_data) to new array
    for (size_t i{}; i < m_size; i++){
        new_data[i] = std::move(m_data[i]);
    }

    delete[] m_data;
    m_data = new_data;
    m_capacity = new_capacity;

    std::cout << "GROWING" << " capacity is now " << m_capacity << std::endl;
};
template <typename T>
void Vector<T>::shrink()
{   
    if (m_capacity <= 1) return;
    
    // set new_capacity = m_capacity / 2
    size_t new_capacity = m_capacity / 2;
    
    // allocate new_data w/ capacity = new_capacity
    T* new_data = new T[new_capacity];

    // move all things from m_data to new_data
    for (size_t i{}; i < m_size; i++){
        new_data[i] = std::move(m_data[i]);
    }

    // delete m_data
    delete[] m_data;

    // set m_data = new_data
    m_data = new_data;

    // set m_capacity = new_capacity
    m_capacity = new_capacity;

    std::cout << "SHRINKING" << " capacity is now " << m_capacity << std::endl;
};