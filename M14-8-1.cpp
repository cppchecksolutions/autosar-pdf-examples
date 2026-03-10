// MISRA C++ Rule 14–8–1 Example
// Extracted from misra_cpp_2008.txt

template <typename T> void f ( T ); // overload Example 1
template <typename T> void f ( T* ); // overload Example 2
template <> void f<int32_t*> ( int32_t* ); // explicit specialization of
// Example 1
void b ( int32_t * i )
{
f ( i );
// Non-compliant
// - Calls Example 2, f<int32_t*>
}
template <typename T> void f ( T );
template <> void f<int32_t*> ( int32_t* );
void b ( int32_t * i )
{
f ( i );
// Example 1
// Example 2
// Compliant
// - Calls Example 2, f<int32_t*>
}
