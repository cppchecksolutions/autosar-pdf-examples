// MISRA C++ Rule 18–7–1 Example
// Extracted from misra_cpp_2008.txt

#include <csignal>
void my_handler ( int32_t );
void f1 ( )
{
  signal ( 1, my_handler ); // Non-compliant
}

