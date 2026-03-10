// MISRA C++ Rule 5–2–7 Example
// Extracted from misra_cpp_2008.txt

struct S
{
int32_t i;
int32_t j;
};
class C
{
public:
int32_t i;
public:
int32_t j;
virtual ~C ( );
};
void f ( S * s )
{
C
* c = reinterpret_cast< C * >( s );
int32_t
i = reinterpret_cast< int32_t >( s );
C
S
* d = reinterpret_cast< C * >( i );
* e = reinterpret_cast< S * >( i );
// Non-compliant
// Compliant, but
// breaks Rule 5–2–9
// Non-compliant
// Compliant, but
// breaks Rule 5–2–8
}
