// MISRA C++ Rule 6–4–4 Example
// Extracted from misra_cpp_2008.txt

switch ( x )
{
case 1:
if ( ... )
{
case 2:
DoIt ( );
}
break;
default:
break;
}
