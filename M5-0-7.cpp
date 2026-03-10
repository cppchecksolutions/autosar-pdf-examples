// MISRA C++ Rule 5–0–7 Example
// Extracted from misra_cpp_2008.txt

typedef float float32_t;

// Integral to Float
void f1 ( )
{
  int16_t s16a;
  int16_t s16b;
  int16_t s16c;
  float32_t f32a;

  // The following performs integer division
  f32a = static_cast< float32_t > ( s16a / s16b ); // Non-compliant

  // The following also performs integer division
  s16c = s16a / s16b;
  f32a = static_cast< float32_t > ( s16c ); // Compliant

  // The following performs floating-point division
  f32a = static_cast< float32_t > ( s16a ) / s16b; // Compliant
}

// Float to Integral
void f2 ( )
{
  float32_t f32a;
  float32_t f32b;
  float32_t f32c;
  int16_t s16a;

  // The following performs floating-point division
  s16a = static_cast< int16_t > ( f32a / f32b ); // Non-compliant

  // The following also performs floating-point division
  f32c = f32a / f32b;
  s16a = static_cast< int16_t > ( f32c ); // Compliant

  // The following performs integer division
  s16a = static_cast< int16_t > ( f32a ) / f32b; // Compliant
}
