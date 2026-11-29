#include <iostream>
#include "Vector.h"


int main()
{

    Vector<int> my_vector;

    for (int i{}; i < 10; i++){
        my_vector.push_back(i*2);
    }

    for (int i{}; i < my_vector.get_size(); i++){
        std::cout << i+1 << "--> " << my_vector[i] << std::endl;
    }

    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();
    my_vector.pop_back();

    for (int i{}; i < my_vector.get_size(); i++){
        std::cout << i+1 << "--> " << my_vector[i] << std::endl;
    }

    return 0;
}