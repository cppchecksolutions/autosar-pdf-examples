// MISRA C++ Rule 15–4–1 Example
// Extracted from misra_cpp_2008.txt

// Translation unit A
void foo( ) throw ( const char_t * )
{
throw "Hello World!";
}
// Translation unit B
// specification
extern void foo ( ) throw ( int32_t );
// Non-compliant // different specifier
void b ( ) throw ( int32_t )
{
foo ( );
// The behaviour here is undefined.
}
6.15.5 Special functions
