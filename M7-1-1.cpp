// MISRA C++ Rule 7–1–1 Example
// Extracted from misra_cpp_2008.txt

void b ( int32_t * );
int32_t f (
int32_t * p1,
int32_t * const p2,
int32_t * const p3 )
// Non-compliant
// Compliant
// Compliant
{
*p1 = 10;
*p2 = 10;
b( p3 );
int32_t i = 0;
// Non-compliant
return i;
}
