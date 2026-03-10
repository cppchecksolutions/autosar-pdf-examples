// MISRA C++ Rule 6–4–5 Example
// Extracted from misra_cpp_2008.txt

void f()
{
  switch ( x )
  {
  case 0:
    break; // Compliant
  case 1:  // Compliant - empty drop through 
  case 2:  // allows a group
    break; // Compliant
  case 3:
    throw; // Compliant
  case 4:
    a = b;
           // Non-compliant - non empty drop through
  default:
    ;
  }
}
