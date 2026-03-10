// MISRA C++ Rule 27–0–1 Example
// Extracted from misra_cpp_2008.txt

#include <cstdio>  // Non-compliant
void fn ( )
{
char_t array [ 10 ];
gets ( array );
// Can lead to buffer over-run
}
