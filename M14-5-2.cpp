// MISRA C++ Rule 14–5–2 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
A ( );
// A ( A const & rhs );
template <typename T>
A ( T const & rhs )
: i ( new int32_t )
{
*i = *rhs.i;
}
private:
int32_t * i;
};
void f ( A const & a1 )
{
A a2 ( a1 );
}
// Example 2
// Member requires deep copy
// Non-compliant - Unexpectedly uses Example 1
