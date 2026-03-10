// MISRA C++ Rule 6–5–4 Example
// Extracted from misra_cpp_2008.txt

for ( x = 0; x < 10; ++x )
for ( T x = thing.start( );
x != thing.end( );
++x )
for ( x = 0; x < 10; x += 1 )
for ( x = 0; x < 10; x += n )
// Compliant
for ( x = 0; x < 10; x += fn ( ) )
