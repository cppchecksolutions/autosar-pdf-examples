// MISRA C++ Rule 5–2–5 Example
// Extracted from misra_cpp_2008.txt

void f ( const char_t * p )
{
*const_cast< char_t * >( p ) = '\0';
}
// Non-compliant
int main ( )
{
f ( "Hello World!" );
}
