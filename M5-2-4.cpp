// MISRA C++ Rule 5–2–4 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
explicit A( int32_t );
};
int32_t g ( )
{
return 7;
}
void f ( )
{
A const a1 = A( 10 );
A * a2 = ( A* )( &a1 );
A * a3 = const_cast<A*>( &a1 );
(void)g ( );
}
// Compliant
// Non-compliant
// Compliant, but breaks Rule 5–2–5
// Compliant by exception
