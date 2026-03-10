// MISRA C++ Rule 2–10–2 Example
// Extracted from misra_cpp_2008.txt

int16_t i;
{
int16_t i;
i = 3;
// This is a different variable
// This is Non-compliant
// It could be confusing as to which i this refers
}
void fn ( int16_t i )
{
// Non-compliant
}
