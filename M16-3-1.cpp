// MISRA C++ Rule 16–3–1 Example
// Extracted from misra_cpp_2008.txt

#define A(x)     #x   // Compliant
#define B(x, y)  x ## y  // Compliant
#define C(x, y)  # x ## y  // Non-compliant

#define D(x, y, z, yz) x ## y ## z  // Non-compliant


;
