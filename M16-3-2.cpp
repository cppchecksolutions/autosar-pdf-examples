// MISRA C++ Rule 16–3–2 Example
// Extracted from misra_cpp_2008.txt

#define A(Y)   #Y    // Non-compliant
#define A(X,Y) X##Y  // Non-compliant
;
