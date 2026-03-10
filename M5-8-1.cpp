// MISRA C++ Rule 5–8–1 Example
// Extracted from misra_cpp_2008.txt

void f(uint8_t u8a, uint16_t u16a)
{
  u8a = (uint8_t) ( u8a << 7 );  // Compliant 
  u8a = (uint8_t) ( u8a << 9 );  // Non-compliant
  u16a = (uint16_t)( (uint16_t) u8a << 9 );  // Compliant
}


