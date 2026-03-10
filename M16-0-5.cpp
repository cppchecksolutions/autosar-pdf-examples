// MISRA C++ Rule 16–0–5 Example
// Extracted from misra_cpp_2008.txt

#define M(A) printf ( #A )

void main ( )
{
M(
#ifdef SW  // Non-compliant
"Message 1"
#else      // Non-compliant
"Message 2"
#endif     // Non-compliant
);
}
