// MISRA C++ Rule 7–5–2 Example
// Extracted from misra_cpp_2008.txt

void foobar ( void )
{
int8_t * p1;
{
int8_t local_auto;
p1 = &local_auto;
// Non-compliant
}
}
