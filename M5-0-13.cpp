// MISRA C++ Rule 5–0–13 Example
// Extracted from misra_cpp_2008.txt

extern int32_t * fn ( );
extern int32_t
fn2 ( );
extern bool
fn3 ( );
while ( int32_t * p = fn ( ) )
{
// Code
}
// Compliant by exception
// The following is a cumbersome but compliant example
do
{
int32_t * p = fn ( );
if ( NULL == p )
{
break;
}
// Code...
}
while ( true );
// Compliant
while ( int32_t length = fn2 ( ) ) // Compliant by exception
{
// Code
}
while ( bool flag = fn3 ( ) )
{
// Code
}
// Compliant
if ( int32_t * p = fn ( ) )
if ( int32_t length = fn2 ( ) )
if ( bool flag = fn3 ( ) )
if ( u8 )
if ( u8 && ( bool_1 <= bool_2 ) )
for ( int32_t x = 10; x; --x )
// Compliant by exception
// Compliant by exception
// Compliant
// Non-compliant
// Non-compliant
// Non-compliant
