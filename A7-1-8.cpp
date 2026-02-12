// Rule: A7-1-8
// Source line: 10766
// Original file: A7-1-8.cpp

// $Id: A7-1-8.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <cstdint>


typedef std::int32_t int1;
std::int32_t typedef int2;

// Compliant
// Non-compliant


class C
{
public:
    virtual inline void F1(); // Compliant
    inline virtual void F2(); // Compliant
    void virtual inline F3(); // Non-compliant
private:
    std::int32_t mutable x; // Non-compliant
    mutable std::int32_t y; // Compliant
};
