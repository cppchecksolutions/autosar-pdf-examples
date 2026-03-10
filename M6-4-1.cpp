// MISRA C++ Rule 6–4–1 Example
// Extracted from misra_cpp_2008.txt

void f()
{
  if ( test1 );   // Non-compliant - accidental single null statement
  {
    x = 1;
  }
  if ( test1 )
  {
    x = 1;  // Compliant - a single statement must be in braces
  }
  else if ( test2 ) // Compliant - no need for braces between else and if
  {
    x = 0;  // Compliant – a single statement must be in braces
  }
}
