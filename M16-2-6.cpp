// MISRA C++ Rule 16–2–6 Example
// Extracted from misra_cpp_2008.txt

#include "filename.h"
#include <filename.h>
#define HEADER "filename.h"
#include HEADER
#include another.h
// Compliant
// Compliant
// Non-compliant with Rule 16–2–2
// Compliant
// Non-compliant
6.16.3 Macro replacement
