// MISRA C++ Rule 6–5–3 Example
// Extracted from misra_cpp_2008.txt

bool modify ( int32_t * pX )
{
*pX++;
return ( *pX < 10 );
}
for ( x = 0; modify ( &x ); )
{
}
for ( x = 0; x < 10; )
{
x = x * 2;
}
