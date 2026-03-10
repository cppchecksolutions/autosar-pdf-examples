// MISRA C++ Rule 7–4–2 Example
// Extracted from misra_cpp_2008.txt

void Delay_a ( void )
{
  asm ( "NOP" );  // Compliant
}
void Delay_b ( void )
{
#pragma asm
  "NOP"  // Non-compliant
#pragma endasm
}
