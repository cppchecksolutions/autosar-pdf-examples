// MISRA C++ Rule 15–3–3 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
int32_t x;
C ( )
try
{
// Action that may raise an exception
}
catch ( ... )
{
if ( 0 == x ) // Non-compliant – x may not exist at this point
{
// Action dependent on value of x
}
}
~C ( )
try
{
// Action that may raise an exception
}
catch ( ... )
{
if ( 0 == x ) // Non-compliant – x may not exist at this point
{
// Action dependent on value of x
}
}
};
