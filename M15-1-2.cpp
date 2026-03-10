// MISRA C++ Rule 15–1–2 Example
// Extracted from misra_cpp_2008.txt

void f()
{
  try
  {
    throw ( NULL );  // Non-compliant
  }
  catch ( int32_t i )
  {
    // ...
  }
  // NULL exception handled here
  catch ( const char_t * ) // Developer may expect it to be caught here
  {
    // ...
  }

  char_t * p = NULL;
  try
  {
    throw ( static_cast < const char_t * > ( NULL ) ); // Compliant, but breaks Rule 15–0–2
    throw ( p ); // Compliant
  }
  catch ( int32_t i )
  {
    // ...
  }
  catch ( const char_t * )
  {
    // ...
  }
  // Both exceptions handled here
}