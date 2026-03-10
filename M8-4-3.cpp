// MISRA C++ Rule 8–4–3 Example
// Extracted from misra_cpp_2008.txt

int32_t fn1 ( void )
{
}
// Non-compliant
int32_t fn3 ( int32_t x )
{
if ( x > 100 )
{
throw 42;
}
return ( x );
}
