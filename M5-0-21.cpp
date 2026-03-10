// MISRA C++ Rule 5–0–21 Example
// Extracted from misra_cpp_2008.txt

if ( ( uint16_a & int16_b ) == 0x1234U )
if ( ( uint16_a | uint16_b ) == 0x1234U )
if ( ~int16_a == 0x1234U )
if ( ~uint16_a == 0x1234U )
6.5.2
// Non-compliant
// Compliant
// Non-compliant
// Compliant
Postfix expressions
