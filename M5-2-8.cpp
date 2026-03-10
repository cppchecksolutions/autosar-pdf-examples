// MISRA C++ Rule 5–2–8 Example
// Extracted from misra_cpp_2008.txt

struct S
{
int32_t i;
int32_t j;
};
void f ( void * v, int32_t i )
{
S * s1 = reinterpret_cast< S * >( v );
S * s2 = reinterpret_cast< S * >( i );
}
