// MISRA C++ Rule 0–1–8 Example
// Extracted from misra_cpp_2008.txt

void pointless ( void )
{
  int16_t local;
  local = 0;  // Non-compliant – no external side effects
}
