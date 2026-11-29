#include <iostream>

template <typename T>
Vector<T>::Vector()
    : m_data(nullptr), m_size(0), m_capacity(0) {};

template <typename T>
Vector<T>:: Vector(size_t _size, const T& default_elements)
    : m_data(new T[_size*2]), m_size(std::move(_size)), m_capacity(_size*2) 
    {
        std::fill_n(m_data, m_size, default_elements);
    };

template <typename T>
T& Vector<T>::operator[](size_t index)
{
    return m_data[index];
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
    if (should_increase_capacity()){
        grow();
    }
    m_data[m_size++] = new_element;
}

template <typename T>
void Vector<T>::grow()
{
    
    // make a new heap allocated array (new_data) w/ double current capacity
    size_t new_capacity = (m_capacity == 0 ? 1 : m_capacity * 2);
    T* new_data = new T[new_capacity * 2];
    
    // move all elements from old array (m_data) to new array
    for (int i{}; i < m_size; i++){
        new_data[i] = std::move(m_data[i]);
    }
    std::cout << "Growing from cap = " 
        << m_capacity << " to cap = " << new_capacity << std::endl;

    m_data = new_data;
    m_capacity = new_capacity;
};
template <typename T>
void Vector<T>::shrink()
{

};