// MISRA C++ Rule 0–1–9 Example
// Extracted from misra_cpp_2008.txt

int16_t has_dead_code ( int16_t para )
{
  int16_t local = 99;
  para = para + local;
  local = para;  // Non-compliant

  if ( 0 == local )  // Non-compliant
  {
    local++; // Non-compliant
  }
  return para;
}
