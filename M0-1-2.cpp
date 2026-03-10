// MISRA C++ Rule 0–1–2 Example
// Extracted from misra_cpp_2008.txt

void infeas ( uint8_t para, uint8_t outp )
{
  // The condition below will always be true hence the path
  // for the false condition is infeasible. 
  if ( para >= 0U ) // Non-compliant
  {
    outp = 1U;
  }

  // The following if statement combines with the if
  // statement above to give four paths. One from
  // the first condition is already infeasible and
  // the condition below combined with assignment above
  // makes the false branch infeasible. There is therefore
  // only one feasible path through this code.
  if ( outp == 1U )
  {
    outp = 0U;
  }
}

enum ec { RED, BLUE, GREEN } col;

void f2(uint16_t u16a)
{
  if ( col <= GREEN ) // Non-compliant – always true
  {
     // Will always get here
  }
  else
  {
    // Will never get here
  }

  // The following ifs exhibit similar behaviour.
  // Note that u16a is a 16-bit unsigned integer
  // and s8a is an 8-bit signed integer.
  if ( u16a < 0U ) {}       // Non-compliant – u16a is always >= 0
  if ( u16a <= 0xffffU ) {} // Non-compliant – always true

}
