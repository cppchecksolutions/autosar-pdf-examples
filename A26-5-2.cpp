// Rule: A26-5-2
// Source line: 32148
// Original file: A26-5-2.cpp

// $Id: A26-5-2.cpp 311495 2018-03-13 13:02:54Z michal.szczepankiewicz $


#include <iostream>
#include <random>


int main()
{
    std::random_device rd;
    std::default_random_engine eng{rd()}; //compliant
    std::uniform_int_distribution<int> ud{0, 100};
    int r1 = ud(eng);
    std::cout << "Random value using std::random_device: " << r1 << std::endl;


    std::default_random_engine eng2{}; //non-compliant
    std::uniform_int_distribution<int> ud2{0, 100};
    int r2 = ud2(eng);
    std::cout << "Random value using std::random_device: " << r2 << std::endl;


    return 0;


}
