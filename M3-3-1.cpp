// MISRA C++ Rule 3–3–1 Example
// Extracted from misra_cpp_2008.txt

// header.hpp
extern int32_t a1;
extern void f3 ( );
// file1.cpp
#include "header.hpp"
int32_t a1 = 0;
int32_t a2 = 0;
static int32_t a3 = 0;
// Compliant
// Non-compliant
// Compliant
namespace
{
int32_t a4 = 0;
// Compliant
void f1 ()
{
}
// Compliant
static void f2 ( )
{
}
// Compliant
void f3 ( )
{
a1 = 1;
a2 = 1;
a3 = 1;
a4 = 1;
}
// Compliant
}
