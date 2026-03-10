// MISRA C++ Rule 15–5–2 Example
// Extracted from misra_cpp_2008.txt

// exceptions of any type, including int
void foo ( )
{
throw ( 21 );
}
// If foo throws an int the function unexpected() is called, which may
// terminate the program
void goo ( ) throw ( Exception )
{
foo ( ); // Non-compliant – int is not listed in the
// throw specification
}
