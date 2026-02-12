// Rule: A5-1-8
// Source line: 7373
// Original file: A5-1-8.cpp

// $Id: A5-1-8.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <cstdint>
void Fn1()
{
    std::int16_t x = 0;
    auto f1 = [&x]() {


        auto f2 = []() {};
        f2();

// Non-compliant

        auto f4 = []() {};
        f4();

// Non-compliant






    };

// Non-compliant


    f1();
}
void Fn2()
{
    auto f5 = []() {
// Implementation
    }; // Compliant
    f5();
}
