// MISRA C++ Rule 6–2–2 Example
// Extracted from misra_cpp_2008.txt

typedef float float32_t;
float32_t x, y;

void f() {
  if ( x == y ){}  // Non-compliant
  if ( x == 0.0f ){}  // Non-compliant

  if ( ( x <= y ) && ( x >= y ) ){}  // Non-compliant
  if ( ( x < y ) || ( x > y ) ){}  // Non-compliant

  if ( fabs ( x – y ) <=
       std::numeric_limits<float>::epsilon( ) ){}   // Compliant
}
