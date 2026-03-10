// MISRA C++ Rule 8–0–1 Example
// Extracted from misra_cpp_2008.txt

int32_t i1; int32_t j1;  // Compliant
int32_t i2, *j2;         // Non-compliant
int32_t *i3,
&j3 = i2;                // Non-compliant



