#include <iostream>
#include "Vector.h"
#include <string>
#include <utility>

int main()
{
    Vector<std::tuple<int, int>> vector;
    vector.push_back({1, 2});

    for (size_t i = 0; i < vector.get_size(); i++){
        std::cout << vector[i].first << ", " << vector[i].second << std::endl;
    }

    return 0;
}