// MISRA C++ Rule 5–0–19 Example
// Extracted from misra_cpp_2008.txt

typedef int8_t * INTPTR;
struct s {
int8_t *
s1;
int8_t ** s2;
int8_t *** s3;
};
// Compliant
// Compliant
// Non-compliant
struct s *
ps1;
struct s ** ps2;
struct s *** ps3;
// Compliant
// Compliant
// Non-compliant
int8_t ** ( *pfunc1)();
int8_t ** ( **pfunc2)();
int8_t ** (***pfunc3)();
int8_t *** ( **pfunc4)();
// Compliant
// Compliant
// Non-compliant
// Non-compliant
void function( int8_t *
par1,
int8_t ** par2,
int8_t *** par3,
INTPTR *
par4,
INTPTR *
const * const par5,
int8_t *
par6[],
int8_t ** par7[])
{
