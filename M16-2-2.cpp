// MISRA C++ Rule 16–2–2 Example
// Extracted from misra_cpp_2008.txt

// The following are compliant
#define STOR extern
// storage class specifier
// Breaks Rule 16–2–1
// The following are non-compliant
#define CLOCK (xtal/16)
#define PLUS2(X) ((X) + 2)
#define PI 3.14159F
#define int32_t long
#define STARTIF if(
#define INIT(value) {(value), 0, 0}
#define HEADER "filename.h"
