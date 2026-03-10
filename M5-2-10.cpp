// MISRA C++ Rule 5–2–10 Example
// Extracted from misra_cpp_2008.txt

uint8_t u8a;
uint8_t u8b; 
uint8_t u8c;

void f()
{
  u8a = ++u8b + u8c--; // Non-compliant

  ++u8b;
  u8a = u8b + u8c;
  u8c--;
}
