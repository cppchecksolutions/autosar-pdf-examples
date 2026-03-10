// MISRA C++ Rule 18–4–1 Example
// Extracted from misra_cpp_2008.txt

void f1 ( )
{
int32_t * i = new int32_t;
// Non-compliant
delete i;
}
6.18.7 Other runtime support
