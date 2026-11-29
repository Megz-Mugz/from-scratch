#include <iostream>
#include "Vector.h"


int main()
{

    Vector<int> my_vector;

    my_vector.push_back(1);
    my_vector.push_back(2);
    my_vector.push_back(3);
    my_vector.push_back(4);
    my_vector.push_back(5);

    for (int i{}; i < my_vector.get_size(); i++){
        std::cout << my_vector[i] << std::endl;
        
    }

    std::cout << my_vector.get_capacity() << std::endl;

    // for (const auto& data : my_vector){
    //     std::cout << data << std::endl;
    // }

    return 0;
}