// MISRA C++ Rule 12–8–1 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
A ( A const & rhs )
: m_i ( rhs.m_i )
{
++m_static;
// Non-compliant
}
private:
int32_t m_i;
static int32_t m_static;
};
int32_t A::m_static = 0;
A f ( )
{
return A ( );
}
