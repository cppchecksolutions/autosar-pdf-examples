// Rule: A16-2-3
// Source line: 27711
// Original file: A16-2-3.hpp

// $Id: A16-2-3.hpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#ifndef HEADER_HPP
#define HEADER_HPP


#include <array>
#include <cstdint>


class B;


// Compliant - type B can be included using forward declaration
// std::into
// the header file


class OutOfRangeException



: public std::out_of_range


{
public:
using std::out_of_range::out_of_range;


// Non-compliant - <stdexcept> which defines
// out_of_range included
// implicitly through <array>

};


class A
{
public:
// Interface of class A


private:
std::array<std::uint32_t, 10>
mArray; // Compliant - <array> included explicitly
B* mB;
std::int32_t mX; // Compliant - <cstdint> included explicitly


};


#endif
