// MISRA C++ Rule 9–6–2 Example
// Extracted from misra_cpp_2008.txt

struct S
{
signed int
a : 2;
unsigned int
b : 2;
char c : 2;
signed char d : 2;
unsigned char e : 2;
short f : 2;
signed short g : 2;
unsigned short h : 2;
int
i : 2;
bool j : 2;
wchar_t k : 2;
uint32_t l : 2;
int8_t m : 2;
};
// Compliant
// Compliant
// Non-compliant
// Compliant
// Compliant
// Non-compliant
// Compliant
// Compliant
// Non-compliant
// Compliant
// Non-compliant
// Compliant
// Compliant
