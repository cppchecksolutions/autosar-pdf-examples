// MISRA C++ Rule 8–5–2 Example
// Extracted from misra_cpp_2008.txt

int16_t y[3][2] = { 1, 2, 3, 4, 5, 6 };  // Non-compliant
int16_t y[3][2] = { { 1, 2 }, { 3, 4 }, { 5, 6 } }; // Compliant

// The following are compliant
int16_t a1[5] = { 1, 2, 3, 0, 0 };
int16_t a2[5] = { 0 };
int16_t a3[2][2] = { };

// The following are non-compliant
int16_t a4[5] = { 1, 2, 3 };   // Non-compliant
int16_t a5[2][2] = { { }, { 1, 2 } };  // Non-compliant
