// MISRA C++ Rule 17–0–3 Example
// Extracted from misra_cpp_2008.txt

int32_t printf ( int32_t a, int32_t b )
{
return ( ( a > b ) ? a : b );
}
