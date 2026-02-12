// Rule: A12-1-3
// Source line: 17123
// Original file: A12-1-3.cpp

// $Id: A12-1-3.cpp 291949 2017-10-19 21:26:22Z michal.szczepankiewicz $
#include <cstdint>
#include <string>
class A
{
public:
    A() : x(0), y(0.0F), str() // Non-compliant
    {}
// ...


private:



    std::int32_t x;
    float y;
    std::string str;


};
class B
{
public:
// ...


private:
    std::int32_t x = 0;
    float y = 0.0F;
    std::string str = "";


// Compliant
// Compliant
// Compliant

};
class C
{
public:
    C() : C(0, 0.0F, decltype(str)()) // Compliant
    {}
    C(std::int32_t i, float f, std::string s) : x(i), y(f), str(s)
    {}
// ...

// Compliant


private:
    std::int32_t x =
        0;
// Non-compliant - there’s a constructor that initializes C
// class with user input
    float y = 0.0F; // Non-compliant - there’s a constructor that initializes C
// class with user input
    std::string str = ""; // Non-compliant - there’s a constructor that
// initializes C class with user input


};
