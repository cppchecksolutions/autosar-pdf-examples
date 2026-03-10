// MISRA C++ Rule 5–2–1 Example
// Extracted from misra_cpp_2008.txt

if ( x == 0 && ishigh )
if ( ( x == 0 ) && ishigh )
if ( x || y || z )
if ( x || y && z
)
if ( x || ( y && z ) )
if ( x && !y )
if ( x && ( !y ) )
if ( is_odd( y ) && x )
if ( ( x > c1 ) &&
// Non-compliant
// Compliant
// Compliant by exception,
//
if x, y and z bool
// Non-compliant
// Compliant
// Non-compliant
// Compliant
// Compliant
( y > c2 ) && ( z > c3 )
)
if ( ( x > c1 ) &&
( y > c2 ) || ( z > c3 )
)
if ( ( x > c1 ) && ( ( y > c2 ) || ( z > c3 ) ) )
// Compliant //
exception
// Non-compliant
// Compliant as
//
extra() used
