// MISRA C++ Rule 5–19–1 Example
// Extracted from misra_cpp_2008.txt

#define START
#define END
#define LEN
0x8000
0xFFFF
0x8000
#if ( ( START + LEN ) > END )
#endif
#if ( ( ( END – START ) – LEN ) < 0 )
#error Buffer Overrun
// Not OK: subtraction result wraps around to 0xFFFFFFFF
#endif
// contrast the above START + LEN with the following
void fn ( )
{
if ( ( START + LEN ) > END )
{
error ( "Buffer overrun" );
// arithmetic
}
}
