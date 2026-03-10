// MISRA C++ Rule 16–0–2 Example
// Extracted from misra_cpp_2008.txt

#ifndef MY_HDR
#define MY_HDR  // Compliant
namespace NS
{
#define FOO  // Non-compliant
#undef FOO   // Non-compliant
}
#endif
