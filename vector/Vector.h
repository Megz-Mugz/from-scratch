#pragma once

template <typename T>
class Vector
{

public:

    Vector() : m_Data(nullptr), m_Size(0), m_Capacity(0)
    {
        // allocate 2 elements
        grow(2);
    };


    ~Vector(){};

    void push_back(T new_data)
    {
        // Check if m_Size + 1 < m_Capacity
        if (m_Size + 1 >= m_Capacity)
            grow(m_Capacity * 2);

        // If it is, add new data to m_Size & increment size
        m_Data[m_Size++] = new_data;
    };

    void pop_back(){};

    // Define indexing into the vector
    
    T operator[](size_t index){
        return m_Data[index];
    }

    size_t get_size(){return m_Size;}

private:

    T* m_Data = nullptr;
    size_t m_Size = 0;
    size_t m_Capacity = 0;

    void grow(size_t new_capacity)
    {
        // Allocate memory for new data
        T* new_Data = new T[new_capacity];

        // move data from old block to new block
        for (size_t i = 0; i < m_Size; i++)
            new_Data[i] = std::move(m_Data[i]);

        // delete old block
        delete[] m_Data;

        // update m_Data & capacity
        m_Data = new_Data;
        m_Capacity = new_capacity;
    };
};