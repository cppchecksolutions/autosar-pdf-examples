// MISRA C++ Rule 16–1–1 Example
// Extracted from misra_cpp_2008.txt

#if defined ( X > Y ) // Non-compliant – constraint violation
#endif

#define DEFINED defined
#if DEFINED(X)  // Non-compliant - undefined behaviour
#endif

;
