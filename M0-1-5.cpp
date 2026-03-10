// MISRA C++ Rule 0–1–5 Example
// Extracted from misra_cpp_2008.txt

int16_t unusedtype()
{
  typedef int16_t local_Type; // Non-compliant
  return 67;
}
