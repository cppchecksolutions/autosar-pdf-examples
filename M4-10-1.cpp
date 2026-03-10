// MISRA C++ Rule 4–10–1 Example
// Extracted from misra_cpp_2008.txt

#include <cstddef>
void f1 ( int32_t
);
void f2 ( int32_t * );
void f3 ( )
{
f1 ( NULL );
f2 ( NULL );
}
