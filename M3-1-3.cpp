// MISRA C++ Rule 3–1–3 Example
// Extracted from misra_cpp_2008.txt

int32_t array1[ 10 ];
extern int32_t array2[ ];
int32_t array3[ ] = { 0, 10, 15 };
extern int32_t array4[ 42 ];
6.3.2
// Compliant
// Non-compliant
// Compliant
// Compliant
One Definition Rule
file (with included headers) as separate “translation units” where each translation unit is compiled
definitions are the same.
// source file file1.cpp
struct S
{
int32_t x;
int32_t y;
};
int32_t XminusY ( S & s )
{
return ( s.x – s.y );
}
// source file file2.cpp
struct S {
int32_t y;
// note order of x and y exchanged
int32_t x;
};
void setX ( S & s, int32_t v ) { s.x = v; }
void setY ( S & s, int32_t v ) { s.y = v; }
As stated above, the linker is not required to check the compatibility of the two definitions; the
Rule, and provide specific instructions for the developer.
