// MISRA C++ Rule 18–0–5 Example
// Extracted from misra_cpp_2008.txt

#include <cstring>
void fn ( const char_t * pChar )
{
  char array [ 10 ];
  strcpy ( array, pChar );  // Non-compliant
}
