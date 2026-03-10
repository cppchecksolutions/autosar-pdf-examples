// MISRA C++ Rule 5–0–3 Example
// Extracted from misra_cpp_2008.txt

void f ( )
{
int32_t s32;
int8_t s8;
s32 = s8 + s8;
// Example 1 –
//
Non-compliant
s32 = static_cast < int32_t > ( s8 ) + s8; // Example 2 - Compliant
s32 = s32 + s8;
// Example 3 - Compliant
}
is converted to an underlying type of int32_t.
no underlying type conversion is required.
