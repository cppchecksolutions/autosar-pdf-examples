// MISRA C++ Rule 6–5–5 Example
// Extracted from misra_cpp_2008.txt

bool bool_a;

void f()
{
  int32_t x;
  for ( x = 0; ( x < 10 ) && !bool_a; ++x )
  {
    if ( cond )
    {
      bool_a = true;   // Compliant
    }
  }
}


bool test_a ( bool * pB )
{
  *pB = cond ? true : false;
  return *pB;
}

void g()
{
  int32_t x;
  for ( x = 0;
       ( x < 10 ) && test_a ( &bool_a ); 
       ++x )         // Non-compliant
  {}
}

volatile bool status;
void h()
{
  for ( x = 0; ( x < 10 ) && status; ++x){}        // Compliant
  for ( x = 0; x < 10; bool_a = test( ++x ) ){}    // Non-compliant
}
