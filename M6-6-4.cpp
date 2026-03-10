// MISRA C++ Rule 6–6–4 Example
// Extracted from misra_cpp_2008.txt

for ( int32_t i = 0; i < 10; i++ )
{
if ( ... )
{
break;
// Compliant
}
}
while ( ... )
{
if ( ... )
{
break;
}
}
// Compliant
