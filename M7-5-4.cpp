// MISRA C++ Rule 7–5–4 Example
// Extracted from misra_cpp_2008.txt

int32_t fn ( int32_t x )
{
if ( x > 0 )
{
x = x * fn ( x – 1 );
}
return ( x );
}
// File1.cpp
int32_t fn_2 ( int32_t x )
{
if ( x > 0 )
{
x = x * fn_3 ( x – 1 );
}
return ( x );
}
// File2.cpp
int32_t fn_3 ( int32_t x )
{
if ( x == 0 )
{
x = x * fn_2 ( x – 1 );
}
return ( x );
}
6.8
Declarators
6.8.0
General
