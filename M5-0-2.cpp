// MISRA C++ Rule 5–0–2 Example
// Extracted from misra_cpp_2008.txt

x = a + b;
x = (a + b);
// acceptable
// () not required
x = a * -1;
x = a * (-1);
// acceptable
// () not required
• Otherwise, the operands of binary and ternary operators shall be cast‑expressions (see
Section 5.4(2) of ISO/IEC 14882:2003 [1]) unless all the operators in the expression are
the same.
x = a + b + c;
// acceptable, but care needed
x = f ( a + b, c );
// no () required for a + b
x = ( a == b ) ? a : ( a – b );
if ( a && b && c )
// acceptable
x = ( a + b ) – ( c + d );
x = ( a * 3 ) + c + d;
x = static_cast< uint16_t > ( a ) + b; // no need for cast
operation. Some operators (e.g. addition and multiplication) that are associative in algebra
types (prohibited by several rules) may produce different results because of the integral
expression:
