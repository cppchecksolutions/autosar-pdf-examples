// MISRA C++ Rule 9–3–2 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
int32_t & getA ()
{
return a;
}
private:
int32_t a;
};
// Non-compliant
void b ( C & c )
{
int32_t & a_ref = c.getA ();
a_ref = 10;
// External modification of private C::a
}
c.getA() returns a reference to the member, which is then stored and modified by a_ref. The
class, therefore, has no control over changes to its state.
be returned.
