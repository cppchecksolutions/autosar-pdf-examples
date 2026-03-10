// MISRA C++ Rule 14–8–2 Example
// Extracted from misra_cpp_2008.txt

void f ( short );
template <typename T> void f ( T );
// Example 1
// Example 2
void b ( short s )
{
f ( s );
// Non-compliant - Calls Example 1
f ( s + 1 );
// Non-compliant - Calls Example 2
f<>( s );
f<>( s + 1 );
// Compliant - Explicitly calls Example 2
// Compliant - Explicitly calls Example 2
}
6.15
Exception handling
6.15.0 General
