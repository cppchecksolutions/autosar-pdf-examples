// MISRA C++ Rule 5–0–9 Example
// Extracted from misra_cpp_2008.txt

void f ( )
{
  int8_t s8;
  uint8_t u8;
  s8 = static_cast< int8_t >( u8 + u8 ); // Non-compliant
  s8 = static_cast< int8_t >( u8 ) + static_cast< int8_t >( u8 ); // Compliant
}
