// MISRA C++ Rule 6–5–6 Example
// Extracted from misra_cpp_2008.txt

void f(uint8_t u8a)
{
  int32_t x;
  for ( x = 0; ( x < 10 ) && ( u8a != 3U ); ++x )  // Non-compliant
  {
    uint8_a = fn ( );
  }

  bool flag = true;
  for ( x = 0; ( x < 10 ) && flag; ++x )  // Compliant
  {
    u8a = fn ( );
    flag = u8a != 3U;
  }
}
