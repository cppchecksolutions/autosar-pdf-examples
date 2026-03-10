// MISRA C++ Rule 7–3–5 Example
// Extracted from misra_cpp_2008.txt

namespace NS1
{
void f( uint16_t );
}
// Example 1
using NS1::f;
namespace NS1
{
void f( uint32_t );
}
// Example 2 – Non-compliant
void bar()
{
f( 0U );
}
