// MISRA C++ Rule 2–5–1 Example
// Extracted from misra_cpp_2008.txt

template < typename T>
class A
{
public:
template < int32_t i >
void f2 ( );
};
void f ( A<int32_t> * a<:10:> )
<% a<:0:>->f2<20> ( ); %>
// Non-compliant
// Non-compliant
// The above is equivalent to:
void f ( A<int32_t> * a[ 10 ] )
{
a[ 0 ]->f2<20> ( );
}
6.2.7
// Compliant
Comments
