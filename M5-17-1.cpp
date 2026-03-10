// MISRA C++ Rule 5–17–1 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
A& operator= ( A const & rhs );
};
A & operator += ( A const & lhs, A const & rhs );
A const operator + ( A const & lhs, A const & rhs );
void f ( A a1, A a2 )
{
A x;
x = a1 + a2;
a1 += a2;
if ( x == a1 )
{
}
// Example 1
// Example 2
// Example 3
}
operators.
6.5.18 Comma operator
