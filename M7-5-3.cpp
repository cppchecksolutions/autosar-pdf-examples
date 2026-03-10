// MISRA C++ Rule 7–5–3 Example
// Extracted from misra_cpp_2008.txt

int32_t * fn1 ( int32_t & x )
{
return ( &x );
}
// Non-compliant
int32_t * fn2 ( )
{
int32_t i = 0;
return fn1 ( i );
}
const int32_t * fn3 ( const int32_t & x )
{
return ( &x );
// Non-compliant
}
int32_t & fn4 ( int32_t & x )
{
return ( x );
}
// Non-compliant
const int32_t & fn5 ( const int32_t & x )
{
return ( x );
// Non-compliant
}
