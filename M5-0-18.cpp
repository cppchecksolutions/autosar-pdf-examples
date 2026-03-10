// MISRA C++ Rule 5–0–18 Example
// Extracted from misra_cpp_2008.txt

void f1 ( )
{
int32_t a1[ 10 ];
int32_t a2[ 10 ];
int32_t * p1 = a1;
if ( p1 < a1 )
{
}
// Compliant
if ( p1 < a2 )
{
}
// Non-compliant
}
