// MISRA C++ Rule 3–2–3 Example
// Extracted from misra_cpp_2008.txt

// header.hpp
extern int16_t a;
// file1.cpp
#include "header.hpp"
extern int16_t b;
// file2.cpp
#include "header.hpp"
extern int32_t b;
int32_t a;
