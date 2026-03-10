// MISRA C++ Rule 7–4–3 Example
// Extracted from misra_cpp_2008.txt

void Delay ( void )
{
  asm ( "NOP" );  // Compliant
}

void fn ( void )
{
  DoSomething ( );
  Delay ( );      // Assembler is encapsulated
  DoSomething ( );
  asm ( "NOP" );  // Non-compliant
  DoSomething ( );
}



