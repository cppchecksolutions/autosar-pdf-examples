// MISRA C++ Rule 16–1–2 Example
// Extracted from misra_cpp_2008.txt

// file.cpp
#define A
...
#ifdef A
...
#include "file1.hpp"
#
#endif
...
#if 1
#include "file2.hpp"
...
