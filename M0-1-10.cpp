// MISRA C++ Rule 0–1–10 Example
// Extracted from misra_cpp_2008.txt

void f1 ( )
{
}

void f2 ( ) // Non-compliant
{
}

void f3 ( ); // Compliant prototype


int32_t main ( )
{
  f1 ( );
  return ( 0 );
}
