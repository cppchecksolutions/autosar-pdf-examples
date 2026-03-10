// MISRA C++ Rule 5–2–6 Example
// Extracted from misra_cpp_2008.txt

void f ( int32_t )
{
reinterpret_cast< void (*)( ) >( &f );
reinterpret_cast< void * >( &f );
}
