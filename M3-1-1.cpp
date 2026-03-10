// MISRA C++ Rule 3–1–1 Example
// Extracted from misra_cpp_2008.txt

// a.h
void f1 ( );
void f2 ( ) { }
inline void f3 ( ) { }
template <typename T>
void f4 ( T ) { }
// Compliant
// Non-compliant
// Compliant
int32_t a;
// Non-compliant
// Compliant
// a.cpp
#include "a.h"
