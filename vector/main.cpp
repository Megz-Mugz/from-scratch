#include <iostream>
#include "Vector.h"


int main()
{

    Vector<int> my_vector;

    my_vector.push_back(1);

    for (int i{}; i < my_vector.get_size(); i++){
        std::cout << my_vector[i] << std::endl;
    }

    // for (const auto& data : my_vector){
    //     std::cout << data << std::endl;
    // }

    return 0;
}