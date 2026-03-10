// MISRA C++ Rule 14–6–2 Example
// Extracted from misra_cpp_2008.txt

void b ( int32_t );
template <typename T>
void f ( T const & t )
{
b ( t );
// Non-compliant - Calls NS::b declared after f
::b ( t );
// Compliant - Calls ::b
( b ) ( t );
// Compliant - Calls ::b
}
namespace NS
{
struct A
{
operator int32_t ( ) const;
};
void b ( A const & a );
}
int main ( )
{
NS::A a;
f ( a );
}
For example:
template <typename T>
void f ( T const & t )
{
t == t;
// Non-compliant - Calls NS::operator==
// declared after f
::operator ==( t, t );
// Compliant - Calls built-in operator==
( operator == <T> ) ( t, t ); // Compliant - Calls built-in operator==
}
namespace NS
{
struct A
{
operator int32_t ( ) const;
};
bool operator== ( A const &, A const & );
}
