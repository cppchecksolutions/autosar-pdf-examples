// MISRA C++ Rule 16–0–6 Example
// Extracted from misra_cpp_2008.txt

#define abs(x) (((x) >= 0) ? (x) : -(x))   // Compliant

#define abs(x) ((x >= 0) ? x : -x)   // Non-compliant

z = abs( a - b );
