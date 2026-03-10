// MISRA C++ Rule 0–1–11 Example
// Extracted from misra_cpp_2008.txt

typedef int16_t ( * CallbackFn )( int16_t a, int16_t b );
int16_t Callback_1 ( int16_t a, int16_t b )
{
return a + b;
}
