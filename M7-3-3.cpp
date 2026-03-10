// MISRA C++ Rule 7–3–3 Example
// Extracted from misra_cpp_2008.txt

# 1 "Header.hpp"

namespace   // Non-compliant
{
extern int32_t x;
}

# 1 "File1.cpp"

namespace
{
int32_t x;
}
void fn_a ( void )
{
  x = 24;
}


# 1 "File2.cpp"

namespace
{
int32_t x;
}

void fn_b ( void )
{
  fn_a ( );
  if ( x == 24 )
  {
  }
}