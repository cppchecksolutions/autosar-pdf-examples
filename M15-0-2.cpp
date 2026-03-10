// MISRA C++ Rule 15–0–2 Example
// Extracted from misra_cpp_2008.txt

class A
{
// Implementation
};
void fn ( int16_t i )
{
static A
a1;
A * a2 = new A;
if ( i > 10 )
{
throw ( &a1 );
}
else
{
throw ( a2 );
}
// Non-compliant – pointer type thrown
// Non-compliant – pointer type thrown
}
