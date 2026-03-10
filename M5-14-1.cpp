// MISRA C++ Rule 5–14–1 Example
// Extracted from misra_cpp_2008.txt

void f(bool ishigh, int16_t x, int16_t i)
{

  if ( ishigh && ( x == i++ ) )  // Non-compliant
  {}

  if ( ishigh && ( x == f( x ) ) )  // Only acceptable if f(x) is
  {}                                // known to have no side effects
}
