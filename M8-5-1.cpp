// MISRA C++ Rule 8–5–1 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
C ( ) : m_a( 10 ), m_b( 7 )
{
}
C ( int32_t a ) : m_a( a )
{
}
// Compliant
// Non-compliant
int32_t GetmB ( void )
{
return ( m_b );
}
private:
int32_t m_a;
int32_t m_b;
};
C c( 5 );
