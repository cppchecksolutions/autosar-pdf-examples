// MISRA C++ Rule 7–3–1 Example
// Extracted from misra_cpp_2008.txt

void f1 ( int32_t );  // Non-compliant
int32_t x1;           // Non-compliant

namespace
{
void f2 ( int32_t );  // Compliant
int32_t x2;           // Compliant
}


