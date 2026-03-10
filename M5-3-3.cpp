// MISRA C++ Rule 5–3–3 Example
// Extracted from misra_cpp_2008.txt

// A.h
class A
{
public:
A * operator & ( );  // Non-compliant
};
