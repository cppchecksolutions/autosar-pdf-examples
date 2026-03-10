// MISRA C++ Rule 5–0–8 Example
// Extracted from misra_cpp_2008.txt

void f ( )
{
  int16_t s16;
  int32_t s32;
  s32 = static_cast< int32_t > ( s16 + s16 ); // Non-compliant
  s32 = static_cast< int32_t > ( s16 ) + s16 ; // Compliant
}
