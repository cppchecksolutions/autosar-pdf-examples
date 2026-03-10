// MISRA C++ Rule 5–0–10 Example
// Extracted from misra_cpp_2008.txt

uint8_t port = 0x5aU;
uint8_t result_8;
uint16_t result_16;
uint16_t mode;
result_8 = ( ~port ) >> 4;
// Non-compliant
cast as shown below:
result_8
= ( static_cast< uint8_t > (~port) ) >> 4 ;
// Compliant
are retained. For example:
result_16 = ( ( port << 4 ) & mode ) >> 6;
// Non-compliant
any ambiguity.
result_16 =
( static_cast < uint16_t > ( static_cast< uint16_t > ( port ) << 4 )
& mode ) >> 6;
// Compliant
Using intermediate steps would make this clearer:
uint16_t port_16
= static_cast< uint16_t > ( port );
uint16_t port_shifted = static_cast< uint16_t > ( port_16 << 4 );
result_16 = ( port_shifted & mode ) >> 6;
