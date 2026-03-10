// MISRA C++ Rule 2–7–2 Example
// Extracted from misra_cpp_2008.txt

void fn ( int32_t i )
{
/*
++i;
/* We want to increment "i" */
*/
for ( int32_t j = 0 ; j != i ; ++j )
{
}
}
