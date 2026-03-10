// MISRA C++ Rule 18–2–1 Example
// Extracted from misra_cpp_2008.txt

#include <cstddef>
struct A
{
  int32_t i;
};

void f1 ( )
{
  offsetof ( A, i );  // Non-compliant
}

