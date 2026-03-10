// MISRA C++ Rule 6–2–3 Example
// Extracted from misra_cpp_2008.txt

volatile uint32_t port;

void f()
{

  while ( ( port & 0x80 ) == 0 )
  {
    ; // wait for pin - Compliant
      /* wait for pin */ ; // Non-compliant, comment before ;
    ;// Non-compliant, no white-space char after ;
  }
}
